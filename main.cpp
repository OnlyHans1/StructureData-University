#include <iostream>
#include "Parent.h"
#include "Child.h"

using namespace std;

void menuAdmin(ListParent &L);
void menuUser(ListParent &L);

void initData(ListParent &L) {
    adrParent p1 = createParent("P01", "Kaprodi_IF", "Budi", "L", 56);
    adrParent p2 = createParent("P02", "Kaprodi_SI", "Siti", "P", 47);
    adrParent p3 = createParent("P03", "Kaprodi_TE", "Hendra", "L", 52);

    insertLastParent(L, p1);
    insertLastParent(L, p2);
    insertLastParent(L, p3);

    insertLastChild(p1, createChild("D01", "Dosen_IF", "Andi", "L", 38));
    insertLastChild(p1, createChild("D02", "Dosen_IF", "Rina", "P", 35));
    insertLastChild(p2, createChild("D03", "Dosen_SI", "Dedi", "L", 40));
    insertLastChild(p2, createChild("D04", "Dosen_SI", "Maya", "P", 55));
    insertLastChild(p3, createChild("D05", "Dosen_TE", "Agus", "L", 44));
}

int main() {
    ListParent L;
    createList(L);
    initData(L);

    int pil;
    do {
        cout << "\n=== MENU UTAMA ===" << endl;
        cout << "1. Admin" << endl;
        cout << "2. User" << endl;
        cout << "0. Keluar" << endl;
        cout << "Pilih: ";
        cin >> pil;

        switch (pil) {
            case 1:
                menuAdmin(L);
                break;

            case 2:
                menuUser(L);
                break;

            case 0:
                cout << "Keluar..." << endl;
                break;

            default:
                cout << "Pilihan salah" << endl;
        }
    } while (pil != 0);

    return 0;
}
