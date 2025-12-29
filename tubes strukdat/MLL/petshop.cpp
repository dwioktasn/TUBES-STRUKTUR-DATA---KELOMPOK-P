#include "petshop.h"

void createListParent(listParent &LP) {
    LP.first = LP.last = NULL;
}

void createListChild(listChild &LC) {
    LC.first = LC.last = NULL;
}

adrParent alokasiKucing(string idKucing, string namaKucing, string statusLayanan, string namaPemilik) {
    adrParent P = new nodeParent;
    P->idKucing = idKucing;
    P->namaKucing = namaKucing;
    P->statusLayanan = statusLayanan;
    P->namaPemilik = namaPemilik;
    P->next = NULL;
    P->prev = NULL;
    createListChild(P->layanan);
    return P;
}

void dealokasiKucing(adrParent &P) {
    delete P;
    P = NULL;
}

adrChild alokasiLayanan(string idLayanan, string namaLayanan) {
    adrChild C = new nodeChild;
    C->idLayanan = idLayanan;
    C->namaLayanan = namaLayanan;
    C->next = NULL;
    C->prev = NULL;
    return C;
}

void dealokasiLayanan(adrChild &C) {
    delete C;
    C = NULL;
}

void insertLastKucing(listParent &LP, adrParent P) {
    if (LP.first == NULL) {
        LP.first = P;
        LP.last  = P;
    } else {
        LP.last->next = P;
        P->prev = LP.last;
        LP.last = P;
    }
}

adrParent findKucingByID(listParent &LP, string idKucing) {
    adrParent P = LP.first;
    while (P != NULL) {
        if (P->idKucing == idKucing) {
            return P;
        }
        P = P->next;
    }
    return NULL;
}

void updateStatusKucing(adrParent P, string statusLayananBaru) {
    if (P != NULL) {
        P->statusLayanan = statusLayananBaru;
    }
}

void deleteKucingByID(listParent &LP, string idKucing) {
    adrParent P = findKucingByID(LP, idKucing);
    if (P != NULL) {
        if (P == LP.first && P == LP.last) {
            LP.first = NULL;
            LP.last  = NULL;
        } else if (P == LP.first) {
            LP.first = P->next;
            LP.first->prev = NULL;
        } else if (P == LP.last) {
            LP.last = P->prev;
            LP.last->next = NULL;
        } else {
            P->prev->next = P->next;
            P->next->prev = P->prev;
        }
        dealokasiKucing(P);
    }
}


void insertLastLayanan(listChild &LC, adrChild C) {
    if (LC.first == NULL) {
        LC.first = C;
        LC.last  = C;
    } else {
        LC.last->next = C;
        C->prev = LC.last;
        LC.last = C;
    }
}

adrChild findLayananByID(listChild &LC, string idLayanan) {
    adrChild C = LC.first;
    while (C != NULL) {
        if (C->idLayanan == idLayanan) {
            return C;
        }
        C = C->next;
    }
    return NULL;
}

void deleteLayananByID(listChild &LC, string idLayanan) {
    adrChild C = findLayananByID(LC, idLayanan);
    if (C != NULL) {
        if (C == LC.first && C == LC.last) {
            LC.first = NULL;
            LC.last  = NULL;
        } else if (C == LC.first) {
            LC.first = C->next;
            LC.first->prev = NULL;
        } else if (C == LC.last) {
            LC.last = C->prev;
            LC.last->next = NULL;
        } else {
            C->prev->next = C->next;
            C->next->prev = C->prev;
        }
        dealokasiLayanan(C);
    }
}

void tambahLayananKeKucing(listParent &LP, string idKucing, adrChild layanan) {
    adrParent P = findKucingByID(LP, idKucing);
    if (P != NULL) {
        insertLastLayanan(P->layanan, layanan);
    }
}

void printAllKucing(listParent &LP) {
    adrParent P = LP.first;
    while (P != NULL) {
        cout << "ID Kucing   : " << P->idKucing << endl;
        cout << "Nama Kucing : " << P->namaKucing << endl;
        cout << "Status      : " << P->statusLayanan << endl;
        cout << "Pemilik     : " << P->namaPemilik << endl;
        cout << "--------------------------" << endl;
        P = P->next;
    }
}

void printLayananKucing(listParent &LP, string idKucing) {
    adrParent P = findKucingByID(LP, idKucing);
    if (P != NULL) {
        adrChild C = P->layanan.first;
        while (C != NULL) {
            cout << "- " << C->namaLayanan << endl;
            C = C->next;
        }
    }
}

void searchKucingByNama(listParent &LP, string namaKucing) {
    adrParent P = LP.first;
    while (P != NULL) {
        if (P->namaKucing == namaKucing) {
            cout << "ID Kucing : " << P->idKucing << endl;
            cout << "Pemilik   : " << P->namaPemilik << endl;
        }
        P = P->next;
    }
}

int countKucing(listParent &LP) {
    int count = 0;
    adrParent P = LP.first;
    while (P != NULL) {
        count++;
        P = P->next;
    }
    return count;
}

int countLayanan(listParent &LP, string idKucing) {
    adrParent P = findKucingByID(LP, idKucing);
    int count = 0;
    if (P != NULL) {
        adrChild C = P->layanan.first;
        while (C != NULL) {
            count++;
            C = C->next;
        }
    }
    return count;
}
