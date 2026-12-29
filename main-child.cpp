#include <iostream>
#include "Parent.h"
#include "Child.h"

using namespace std;

void menuUser(ListParent &L) {
    int pil;
    string idP, idC;
    adrParent p;
    adrChild q;

    do {
        cout << "\n=== MENU USER ===" << endl;
        cout << "1. Tampilkan Semua Struktur" << endl;
        cout << "2. Tampilkan Semua Kaprodi" << endl;
        cout << "3. Tampilkan Dosen dari Kaprodi" << endl;
        cout << "4. Cari Kaprodi" << endl;
        cout << "5. Cari Dosen" << endl;
        cout << "6. Cari Kaprodi dari Dosen" << endl;
        cout << "0. Kembali" << endl;
        cout << "Pilih: ";
        cin >> pil;

        switch (pil) {
            case 1:
                if (L.first == nullptr){
                    cout << "List Kosong" << endl;
                } else {
                    printAll(L);
                }
                break;

            case 2:
                if (L.first == nullptr){
                    cout << "List Kaprodi Kosong" << endl;
                } else {
                    printParent(L);
                }
                break;

            case 3:
                cout << "ID Kaprodi: ";
                cin >> idP;

                p = findParent(L, idP);
                if (p == nullptr) {
                   cout << "Kaprodi tidak ketemu" << endl;
                } else if (p -> firstChild == nullptr) {
                    cout << "Tidak ada bawahan" << endl;
                } else {
                    printChild(p);
                }
                break;

            case 4:
                cout << "ID Kaprodi: ";
                cin >> idP;

                p = findParent(L, idP);
                if (p != nullptr) {
                    cout << p->info.id << " | " << p->info.nama << " | " << p->info.jabatan
                         << " | " << p->info.gender << " | " << p->info.umur << " thn" << endl;
                } else {
                    cout << "Kaprodi tidak ketemu" << endl;
                }
                break;

            case 5:
                cout << "ID Kaprodi: ";
                cin >> idP;

                p = findParent(L, idP);
                if (p != nullptr) {
                    cout << "ID Dosen: ";
                    cin >> idC;

                    q = findChild(p, idC);
                    if (q != nullptr) {
                        cout << q->info.id << " | " << q->info.nama << " | " << q->info.jabatan
                             << " | " << q->info.gender << " | " << q->info.umur << " thn" << endl;
                    } else {
                        cout << "Dosen tidak ketemu" << endl;
                    }
                } else {
                    cout << "Kaprodi tidak ketemu" << endl;
                }
                break;

            case 6:
                cout << "ID Dosen: ";
                cin >> idC;

                p = findAtasan(L, idC);
                if (p != nullptr) {
                    cout << p->info.id << " | " << p->info.nama << " | " << p->info.jabatan
                         << " | " << p->info.gender << " | " << p->info.umur << " thn" << endl;
                } else {
                    cout << "Tidak ketemu" << endl;
                }
                break;

            case 0:
                break;

            default:
                cout << "Pilihan salah" << endl;
        }
    } while (pil != 0);
}
