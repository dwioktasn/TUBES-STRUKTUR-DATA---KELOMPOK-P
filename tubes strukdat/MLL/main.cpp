#include "petshop.h"

// ===============================
// DATA AWAL (AUTO INPUT SISTEM)
// ===============================
void initData(listParent &LP) {
    adrParent k1 = alokasiKucing("K001", "Milo", "Sedang Dilayani", "Andi");
    adrParent k2 = alokasiKucing("K002", "Luna", "Menunggu", "Budi");

    insertLastKucing(LP, k1);
    insertLastKucing(LP, k2);

    tambahLayananKeKucing(LP, "K001", alokasiLayanan("L001", "Grooming"));
    tambahLayananKeKucing(LP, "K001", alokasiLayanan("L002", "Vaksinasi"));
    tambahLayananKeKucing(LP, "K002", alokasiLayanan("L003", "Pemeriksaan Kesehatan"));
}

int main() {
    listParent LP;
    createListParent(LP);

    // Auto input data awal
    initData(LP);

    int menu;
    string idKucing, namaKucing, status, pemilik;
    string idLayanan, namaLayanan;

    do {
        cout << "\n===== PETSHOP ARCHIDIZE =====" << endl;
        cout << "1. Tambah Data Kucing" << endl;
        cout << "2. Tambah Layanan ke Kucing" << endl;
        cout << "3. Tampilkan Semua Kucing" << endl;
        cout << "4. Tampilkan Layanan Kucing" << endl;
        cout << "5. Cari Kucing Berdasarkan Nama" << endl;
        cout << "6. Update Status Layanan Kucing" << endl;
        cout << "7. Hapus Kucing" << endl;
        cout << "8. Hitung Jumlah Kucing & Layanan" << endl;
        cout << "0. Keluar" << endl;
        cout << "Pilih menu: ";
        cin >> menu;
        cin.ignore();

        switch (menu) {
        case 1:
            cout << "\nID Kucing      : ";
            getline(cin, idKucing);
            cout << "Nama Kucing    : ";
            getline(cin, namaKucing);
            cout << "Status Layanan : ";
            getline(cin, status);
            cout << "Nama Pemilik   : ";
            getline(cin, pemilik);

            insertLastKucing(LP,
                alokasiKucing(idKucing, namaKucing, status, pemilik));

            cout << ">> Kucing berhasil ditambahkan!\n";
            break;

        case 2:
            cout << "\nID Kucing : ";
            getline(cin, idKucing);

            if (findKucingByID(LP, idKucing) != NULL) {
                cout << "ID Layanan   : ";
                getline(cin, idLayanan);
                cout << "Nama Layanan : ";
                getline(cin, namaLayanan);

                tambahLayananKeKucing(LP, idKucing,
                    alokasiLayanan(idLayanan, namaLayanan));

                cout << ">> Layanan berhasil ditambahkan!\n";
            } else {
                cout << ">> Kucing tidak ditemukan!\n";
            }
            break;

        case 3:
            cout << "\n===== DATA KUCING =====" << endl;
            printAllKucing(LP);
            break;

        case 4:
            cout << "\nID Kucing : ";
            getline(cin, idKucing);
            cout << "===== LAYANAN =====" << endl;
            printLayananKucing(LP, idKucing);
            break;

        case 5:
            cout << "\nNama Kucing : ";
            getline(cin, namaKucing);
            searchKucingByNama(LP, namaKucing);
            break;

        case 6:
            cout << "\nID Kucing : ";
            getline(cin, idKucing);
            cout << "Status Baru : ";
            getline(cin, status);

            updateStatusKucing(findKucingByID(LP, idKucing), status);
            cout << ">> Status diperbarui!\n";
            break;

        case 7:
            cout << "\nID Kucing : ";
            getline(cin, idKucing);
            deleteKucingByID(LP, idKucing);
            cout << ">> Kucing berhasil dihapus!\n";
            break;

        case 8:
            cout << "\nJumlah Kucing : " << countKucing(LP) << endl;
            cout << "Masukkan ID Kucing : ";
            getline(cin, idKucing);
            cout << "Jumlah Layanan    : "
                 << countLayanan(LP, idKucing) << endl;
            break;

        case 0:
            cout << "\nTerima kasih telah menggunakan Petshop Archidize!\n";
            break;

        default:
            cout << "\nMenu tidak valid!\n";
        }

    } while (menu != 0);

    return 0;
}