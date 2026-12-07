#include <iostream>
#include "Parent.h"
#include "Child.h"

using namespace std;

void tampilkanMenu();
void dataDummy(ListParent &L);
infotype inputOrang();

int main()
{
    ListParent L;
    createList(L);
    dataDummy(L);

    int pilihan = -1;

    while (pilihan != 0) {
        tampilkanMenu();
        cout << "Pilih menu: ";
        cin >> pilihan;
        cout << endl;

        if (pilihan == 1) {
            // INSERT PARENT
            int sub;
            cout << "[INSERT PARENT]" << endl;
            cout << "1. Insert First" << endl;
            cout << "2. Insert After" << endl;
            cout << "3. Insert Last" << endl;
            cout << "Pilih metode insert: ";
            cin >> sub;

            infotype x = inputOrang();
            adrParent P = createParent(x);

            if (sub == 1) {
                insertFirstParent(L, P);
                cout << "Parent berhasil ditambahkan di awal." << endl;
            } else if (sub == 2) {
                string idPrec;
                cout << "Masukkan ID Parent sebelumnya (Prec): ";
                cin >> idPrec;
                adrParent prec = findParent(L, idPrec);
                if (prec != nullptr) {
                    insertAfterParent(L, prec, P);
                    cout << "Parent berhasil ditambahkan setelah " << idPrec << "." << endl;
                } else {
                    cout << "Parent dengan ID " << idPrec << " tidak ditemukan." << endl;
                }
            } else if (sub == 3) {
                insertLastParent(L, P);
                cout << "Parent berhasil ditambahkan di akhir." << endl;
            } else {
                cout << "Pilihan tidak valid." << endl;
            }

        } else if (pilihan == 2) {
            // DELETE PARENT
            int sub;
            adrParent P = nullptr;
            cout << "[DELETE PARENT]" << endl;
            cout << "1. Delete First" << endl;
            cout << "2. Delete After" << endl;
            cout << "3. Delete Last" << endl;
            cout << "Pilih metode delete: ";
            cin >> sub;

            if (sub == 1) {
                deleteFirstParent(L, P);
            } else if (sub == 2) {
                string idPrec;
                cout << "Masukkan ID Parent sebelumnya (Prec): ";
                cin >> idPrec;
                adrParent prec = findParent(L, idPrec);
                if (prec != nullptr) {
                    deleteAfterParent(L, prec, P);
                } else {
                    cout << "Parent tidak ditemukan." << endl;
                }
            } else if (sub == 3) {
                deleteLastParent(L, P);
            } else {
                cout << "Pilihan tidak valid." << endl;
            }

            if (P != nullptr) {
                cout << "Parent " << P->info.nama << " berhasil dihapus." << endl;
            }

        } else if (pilihan == 3) {
            // CARI PARENT
            string id;
            cout << "[CARI PARENT]" << endl;
            cout << "Masukkan ID Parent: ";
            cin >> id;
            adrParent P = findParent(L, id);
            if (P != nullptr) {
                printInfo(P->info);
            } else {
                cout << "Parent tidak ditemukan." << endl;
            }

        } else if (pilihan == 4) {
            // INSERT CHILD
            string idParent;
            cout << "[INSERT CHILD]" << endl;
            cout << "Masukkan ID Parent tujuan: ";
            cin >> idParent;
            adrParent P = findParent(L, idParent);

            if (P != nullptr) {
                int sub;
                cout << "1. Insert First Child" << endl;
                cout << "2. Insert After Child" << endl;
                cout << "3. Insert Last Child" << endl;
                cout << "Pilih metode insert: ";
                cin >> sub;

                infotype x = inputOrang();
                adrChild C = createChild(x);

                if (sub == 1) {
                    insertFirstChild(P->firstChild, C);
                    cout << "Child berhasil ditambahkan di awal." << endl;
                } else if (sub == 2) {
                    string idPrec;
                    cout << "Masukkan ID Child sebelumnya (Prec): ";
                    cin >> idPrec;
                    adrChild prec = findChild(P->firstChild, idPrec);
                    if (prec != nullptr) {
                        insertAfterChild(prec, C);
                        cout << "Child berhasil ditambahkan setelah " << idPrec << "." << endl;
                    } else {
                        cout << "Child dengan ID " << idPrec << " tidak ditemukan." << endl;
                    }
                } else if (sub == 3) {
                    insertLastChild(P->firstChild, C);
                    cout << "Child berhasil ditambahkan di akhir." << endl;
                } else {
                    cout << "Pilihan tidak valid." << endl;
                }
            } else {
                cout << "Parent tidak ditemukan." << endl;
            }

        } else if (pilihan == 5) {
            // DELETE CHILD
            string idParent;
            cout << "[DELETE CHILD]" << endl;
            cout << "Masukkan ID Parent: ";
            cin >> idParent;
            adrParent P = findParent(L, idParent);

            if (P != nullptr) {
                int sub;
                adrChild C = nullptr;
                cout << "1. Delete First Child" << endl;
                cout << "2. Delete After Child" << endl;
                cout << "3. Delete Last Child" << endl;
                cout << "Pilih metode delete: ";
                cin >> sub;

                if (sub == 1) {
                    deleteFirstChild(P->firstChild, C);
                } else if (sub == 2) {
                    string idPrec;
                    cout << "Masukkan ID Child sebelumnya (Prec): ";
                    cin >> idPrec;
                    adrChild prec = findChild(P->firstChild, idPrec);
                    if (prec != nullptr) {
                        deleteAfterChild(prec, C);
                    } else {
                        cout << "Child tidak ditemukan." << endl;
                    }
                } else if (sub == 3) {
                    deleteLastChild(P->firstChild, C);
                } else {
                    cout << "Pilihan tidak valid." << endl;
                }

                if (C != nullptr) {
                    cout << "Child " << C->info.nama << " berhasil dihapus." << endl;
                }
            } else {
                cout << "Parent tidak ditemukan." << endl;
            }

        } else if (pilihan == 6) {
            // CARI CHILD
            string idParent, idChild;
            cout << "[CARI CHILD]" << endl;
            cout << "Masukkan ID Parent: ";
            cin >> idParent;
            adrParent P = findParent(L, idParent);
            if (P != nullptr) {
                cout << "Masukkan ID Child: ";
                cin >> idChild;
                adrChild C = findChild(P->firstChild, idChild);
                if (C != nullptr) {
                    printInfo(C->info);
                } else {
                    cout << "Child tidak ditemukan." << endl;
                }
            } else {
                cout << "Parent tidak ditemukan." << endl;
            }

        } else if (pilihan == 7) {
            // TAMPILKAN CHILD DARI PARENT TERTENTU
            string idParent;
            cout << "[TAMPILKAN CHILD]" << endl;
            cout << "Masukkan ID Parent: ";
            cin >> idParent;
            adrParent P = findParent(L, idParent);
            if (P != nullptr) {
                cout << "Bawahan dari " << P->info.nama << ":" << endl;
                printChild(P->firstChild);
            } else {
                cout << "Parent tidak ditemukan." << endl;
            }

        } else if (pilihan == 8) {
            // TAMPILKAN SELURUH STRUKTUR JABATAN
            cout << "[SELURUH STRUKTUR JABATAN]" << endl;
            printAll(L);

        } else if (pilihan == 9) {
            // TAMPILKAN STRUKTUR BERBENTUK
            cout << "[STRUKTUR ORGANISASI]" << endl;
            adrParent P = L.first;
            while (P != nullptr) {
                cout << "[" << P->info.jabatan << "] " << P->info.nama << " (" << P->info.id << ")" << endl;
                adrChild C = P->firstChild;
                while (C != nullptr) {
                    cout << "   |-- [" << C->info.jabatan << "] " << C->info.nama << " (" << C->info.id << ")" << endl;
                    C = C->next;
                }
                P = P->next;
            }

        } else if (pilihan == 10) {
            // TAMPILKAN BERDASARKAN GENDER
            printByGender(L);

        } else if (pilihan == 11) {
            // TAMPILKAN BERDASARKAN RENTANG UMUR
            int minUmur, maxUmur;
            cout << "Masukkan umur minimum: ";
            cin >> minUmur;
            cout << "Masukkan umur maksimum: ";
            cin >> maxUmur;
            printByAgeRange(L, minUmur, maxUmur);

        } else if (pilihan == 12) {
            // URUTKAN PARENT BERDASARKAN UMUR
            int urutan;
            cout << "1. Ascending (Termuda ke Tertua)" << endl;
            cout << "2. Descending (Tertua ke Termuda)" << endl;
            cout << "Pilih urutan: ";
            cin >> urutan;
            sortParentByAge(L, urutan == 1);
            cout << "Parent berhasil diurutkan." << endl;

        } else if (pilihan == 13) {
            // URUTKAN CHILD (SATU PARENT)
            string idParent;
            int urutan;
            cout << "Masukkan ID Parent: ";
            cin >> idParent;
            adrParent P = findParent(L, idParent);
            if (P != nullptr) {
                cout << "1. Ascending (Termuda ke Tertua)" << endl;
                cout << "2. Descending (Tertua ke Termuda)" << endl;
                cout << "Pilih urutan: ";
                cin >> urutan;
                sortChildByAge(P->firstChild, urutan == 1);
                cout << "Child berhasil diurutkan." << endl;
            } else {
                cout << "Parent tidak ditemukan." << endl;
            }

        } else if (pilihan == 14) {
            // URUTKAN PARENT DAN SEMUA CHILD
            int urutan;
            cout << "1. Ascending (Termuda ke Tertua)" << endl;
            cout << "2. Descending (Tertua ke Termuda)" << endl;
            cout << "Pilih urutan: ";
            cin >> urutan;
            sortAllByAge(L, urutan == 1);
            cout << "Seluruh Parent dan Child berhasil diurutkan." << endl;

        } else if (pilihan == 15) {
            // CARI ATASAN DARI SEORANG BAWAHAN
            string idChild;
            cout << "Masukkan ID Child: ";
            cin >> idChild;
            adrParent atasan = findAtasan(L, idChild);
            if (atasan != nullptr) {
                cout << "Atasan ditemukan:" << endl;
                printInfo(atasan->info);
            } else {
                cout << "Atasan tidak ditemukan." << endl;
            }

        } else if (pilihan == 16) {
            // MUTASI CHILD
            string idChild, idParentBaru, jabatanBaru;
            cout << "Masukkan ID Child yang akan dipindah: ";
            cin >> idChild;
            cout << "Masukkan ID Parent tujuan: ";
            cin >> idParentBaru;
            cout << "Masukkan Jabatan baru: ";
            cin >> jabatanBaru;

            if (pindahChild(L, idChild, idParentBaru, jabatanBaru) == 1) {
                cout << "Mutasi berhasil." << endl;
            } else {
                cout << "Mutasi gagal. Periksa kembali ID Child atau Parent." << endl;
            }

        } else if (pilihan == 17) {
            // PROMOSI CHILD MENJADI PARENT
            string idChild, idParentBaru, jabatanBaru;
            cout << "Masukkan ID Child yang akan dipromosikan: ";
            cin >> idChild;
            cout << "Masukkan ID Parent baru: ";
            cin >> idParentBaru;
            cout << "Masukkan Jabatan baru: ";
            cin >> jabatanBaru;

            if (promosiChild(L, idChild, idParentBaru, jabatanBaru) == 1) {
                cout << "Promosi berhasil." << endl;
            } else {
                cout << "Promosi gagal." << endl;
            }

        } else if (pilihan == 0) {
            cout << "Terima kasih, program selesai." << endl;
        } else {
            cout << "Pilihan tidak valid." << endl;
        }
    }

    return 0;
}

infotype inputOrang() {
    infotype x;
    cout << "Masukkan ID      : ";
    cin >> x.id;
    cout << "Masukkan Nama    : ";
    cin >> x.nama;
    cout << "Masukkan Jabatan : ";
    cin >> x.jabatan;
    cout << "Masukkan Gender (L/P): ";
    cin >> x.gender;
    cout << "Masukkan Umur    : ";
    cin >> x.umur;
    return x;
}

void tampilkanMenu() {
    cout << "\n============== STRUKTUR JABATAN UNIVERSITAS =================" << endl;
    cout << "1. Insert Parent" << endl;
    cout << "2. Delete Parent" << endl;
    cout << "3. Cari Parent" << endl;
    cout << "4. Insert Child" << endl;
    cout << "5. Delete Child" << endl;
    cout << "6. Cari Child" << endl;
    cout << "7. Tampilkan Child dari Parent Tertentu" << endl;
    cout << "8. Tampilkan Seluruh Struktur Jabatan" << endl;
    cout << "9. Tampilkan Struktur Berbentuk" << endl;
    cout << "10. Tampilkan Berdasarkan Gender" << endl;
    cout << "11. Tampilkan Berdasarkan Rentang" << endl;
    cout << "12. Urutkan Parent Berdasarkan Umur" << endl;
    cout << "13. Urutkan Child (satu parent)" << endl;
    cout << "14. Urutkan Parent dan Semua Child Berdasarkan Umur" << endl;
    cout << "15. Cari Atasan dari Seorang Bawahan" << endl;
    cout << "16. Mutasi: Pindahkan Child ke Parent lain" << endl;
    cout << "17. Naikkan Child menjadi Parent" << endl;
    cout << "0. Keluar" << endl;
    cout << "===============================================================" << endl;
}

void dataDummy(ListParent &L) {
    infotype p1 = {"P01", "Dekan_FIF", "Budi", "L", 50};
    infotype p2 = {"P02", "Dekan_FRI", "Siti", "P", 47};

    adrParent parent1 = createParent(p1);
    adrParent parent2 = createParent(p2);

    insertLastParent(L, parent1);
    insertLastParent(L, parent2);

    infotype c1 = {"C01", "Kaprodi_RPL", "Andi", "L", 38};
    infotype c2 = {"C02", "Kaprodi_IF", "Rina", "P", 35};
    infotype c3 = {"C03", "Kaprodi_SI", "Dedi", "L", 40};

    insertLastChild(parent1->firstChild, createChild(c1));
    insertLastChild(parent1->firstChild, createChild(c2));
    insertLastChild(parent2->firstChild, createChild(c3));
}
