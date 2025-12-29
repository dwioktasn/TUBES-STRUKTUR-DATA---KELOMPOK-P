#ifndef PETSHOP_H
#define PETSHOP_H

#include <iostream>
#include <string>
using namespace std;

typedef struct nodeParent *adrParent;
typedef struct nodeChild  *adrChild;

//pake tipe dasar
struct nodeChild { //ini childnya (layanan)
    string idLayanan;
    string namaLayanan;
    adrChild next;
    adrChild prev;
};

struct listChild {
    adrChild first;
    adrChild last;
};

//pake tipe bentukan atau record
struct nodeParent { //ini parentnya (kucing)
    string idKucing;
    string namaKucing;
    string statusLayanan;
    string namaPemilik; //pemilik bukan parent guys, masuke atribut kucing
    adrParent next;
    adrParent prev;
    listChild layanan;
};

struct listParent {
    adrParent first;
    adrParent last;
};

void createListParent(listParent &LP);
void createListChild(listChild &LC);

adrParent alokasiKucing(string idKucing, string namaKucing, string statusLayanan, string namaPemilik);
void dealokasiKucing(adrParent &P);

adrChild alokasiLayanan(string idLayanan, string namaLayanan);
void dealokasiLayanan(adrChild &C);

void insertLastKucing(listParent &LP, adrParent P);
void deleteKucingByID(listParent &LP, string idKucing);
adrParent findKucingByID(listParent &LP, string idKucing);
void updateStatusKucing(adrParent P, string statusLayananBaru);

void insertLastLayanan(listChild &LC, adrChild C);
void deleteLayananByID(listChild &LC, string idLayanan);
adrChild findLayananByID(listChild &LC, string idLayanan);

void tambahLayananKeKucing(listParent &LP, string idKucing, adrChild layanan);

void printAllKucing(listParent &LP);
void printLayananKucing(listParent &LP, string idKucing);
void searchKucingByNama(listParent &LP, string namaKucing);

int countKucing(listParent &LP);
int countLayanan(listParent &LP, string idKucing);

#endif
