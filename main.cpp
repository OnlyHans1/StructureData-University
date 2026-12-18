#include <iostream>
#include "Parent.h"
#include "Child.h"

using namespace std;

void menuAdmin(ListParent &L);
void menuUser(ListParent &L);

void initData(ListParent &L) {
    adrParent p1 = createParent("P01", "Dekan_FIF", "Budi", "L", 56);
    adrParent p2 = createParent("P02", "Dekan_FRI", "Siti", "P", 47);
    adrParent p3 = createParent("P03", "Dekan_FTE", "Hendra", "L", 52);

    insertLastParent(L, p1);
    insertLastParent(L, p2);
    insertLastParent(L, p3);

    insertLastChild(p1, createChild("C01", "Kaprodi_RPL", "Andi", "L", 38));
    insertLastChild(p1, createChild("C02", "Kaprodi_IF", "Rina", "P", 35));
    insertLastChild(p2, createChild("C03", "Kaprodi_SI", "Dedi", "L", 40));
    insertLastChild(p2, createChild("C04", "Kaprodi_TI", "Maya", "P", 55));
    insertLastChild(p3, createChild("C05", "Kaprodi_TE", "Agus", "L", 44));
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
            case 1: menuAdmin(L); break;
            case 2: menuUser(L); break;
            case 0: cout << "Keluar..." << endl; break;
            default: cout << "Pilihan salah" << endl;
        }
    } while (pil != 0);

    return 0;
}
