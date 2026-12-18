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
        cout << "2. Tampilkan Semua Parent" << endl;
        cout << "3. Tampilkan Child dari Parent" << endl;
        cout << "4. Cari Parent" << endl;
        cout << "5. Cari Child" << endl;
        cout << "6. Cari Atasan dari Child" << endl;
        cout << "0. Kembali" << endl;
        cout << "Pilih: ";
        cin >> pil;

        switch (pil) {
            case 1:
                printAll(L);
                break;

            case 2:
                printParent(L);
                break;

            case 3:
                cout << "ID Parent: "; cin >> idP;
                p = findParent(L, idP);
                if (p != nullptr) printChild(p);
                else cout << "Parent tidak ketemu" << endl;
                break;

            case 4:
                cout << "ID Parent: "; cin >> idP;
                p = findParent(L, idP);
                if (p != nullptr) {
                    cout << p->info.id << " | " << p->info.nama << " | " << p->info.jabatan
                         << " | " << p->info.gender << " | " << p->info.umur << " thn" << endl;
                } else {
                    cout << "Parent tidak ketemu" << endl;
                }
                break;

            case 5:
                cout << "ID Parent: "; cin >> idP;
                p = findParent(L, idP);
                if (p != nullptr) {
                    cout << "ID Child: "; cin >> idC;
                    q = findChild(p, idC);
                    if (q != nullptr) {
                        cout << q->info.id << " | " << q->info.nama << " | " << q->info.jabatan
                             << " | " << q->info.gender << " | " << q->info.umur << " thn" << endl;
                    } else {
                        cout << "Child tidak ketemu" << endl;
                    }
                } else {
                    cout << "Parent tidak ketemu" << endl;
                }
                break;

            case 6:
                cout << "ID Child: "; cin >> idC;
                p = findAtasan(L, idC);
                if (p != nullptr) {
                    cout << "Atasan: " << p->info.nama << " (" << p->info.jabatan << ")" << endl;
                } else {
                    cout << "Tidak ketemu" << endl;
                }
                break;

            case 0: break;
            default: cout << "Pilihan salah" << endl;
        }
    } while (pil != 0);
}
