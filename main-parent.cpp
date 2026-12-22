#include <iostream>
#include "Parent.h"
#include "Child.h"

using namespace std;

void menuAdmin(ListParent &L) {
    int pil, sub, umur;
    string id, nama, jab, gender, idP, idC, idPrec, id1, id2, jabBaru;
    adrParent p, precP;
    adrChild q, precC;

    do {
        cout << "\n=== MENU ADMIN ===" << endl;
        cout << "1. Insert Kaprodi" << endl;
        cout << "2. Delete Kaprodi" << endl;
        cout << "3. Insert Dosen" << endl;
        cout << "4. Delete Dosen" << endl;
        cout << "5. Tukar Tim (Swap Dosen dari Kaprodi)" << endl;
        cout << "6. Gabung Tim (Merge Dosen ke Kaprodi Lain)" << endl;
        cout << "7. Mutasi Dosen (Pindah Kaprodi)" << endl;
        cout << "8. Promosi Dosen jadi Kaprodi" << endl;
        cout << "0. Kembali" << endl;
        cout << "Pilih: ";
        cin >> pil;

        switch (pil) {
            case 1:
                cout << "1.First  2.After  3.Last : ";
                cin >> sub;
                cout << "ID: ";
                cin >> id;
                cout << "Nama: ";
                cin >> nama;
                cout << "Jabatan: ";
                cin >> jab;
                cout << "Gender (L/P): ";
                cin >> gender;
                cout << "Umur: ";
                cin >> umur;

                p = createParent(id, jab, nama, gender, umur);

                if (sub == 1) {
                    insertFirstParent(L, p);
                } else if (sub == 2) {
                    cout << "ID Prec: ";
                    cin >> idPrec;
                    precP = findParent(L, idPrec);

                    if (precP != nullptr) {
                        insertAfterParent(L, precP, p);
                    } else {
                        cout << "Kaprodi tidak ketemu" << endl;
                    }

                } else if (sub == 3) {
                    insertLastParent(L, p);
                }
                break;

            case 2:
                p = nullptr;

                cout << "1.First  2.After  3.Last : ";
                cin >> sub;

                if (sub == 1) {
                    deleteFirstParent(L, p);
                } else if (sub == 2) {
                    cout << "ID Prec: ";
                    cin >> idPrec;
                    precP = findParent(L, idPrec);

                    if (precP != nullptr){
                        deleteAfterParent(L, precP, p);
                    }
                } else if (sub == 3) {
                    deleteLastParent(L, p);
                }

                if (p != nullptr) {
                    cout << "Terhapus: " << p->info.nama << endl;
                }
                break;

            case 3:
                cout << "ID Kaprodi: ";
                cin >> idP;

                p = findParent(L, idP);
                if (p != nullptr) {
                    cout << "1.First  2.After  3.Last : ";
                    cin >> sub;
                    cout << "ID: ";
                    cin >> id;
                    cout << "Nama: ";
                    cin >> nama;
                    cout << "Jabatan: ";
                    cin >> jab;
                    cout << "Gender (L/P): ";
                    cin >> gender;
                    cout << "Umur: ";
                    cin >> umur;
                    q = createChild(id, jab, nama, gender, umur);

                    if (sub == 1) {
                        insertFirstChild(p, q);
                    } else if (sub == 2) {
                        cout << "ID Prec: ";
                        cin >> idPrec;
                        precC = findChild(p, idPrec);

                        if (precC != nullptr) {
                            insertAfterChild(p, precC, q);
                        } else {
                            cout << "Dosen tidak ketemu" << endl;
                        }
                    } else if (sub == 3) {
                        insertLastChild(p, q);
                    }
                } else {
                    cout << "Kaprodi tidak ketemu" << endl;
                }
                break;

            case 4:
                cout << "ID Kaprodi: ";
                cin >> idP;

                p = findParent(L, idP);
                if (p != nullptr) {
                    q = nullptr;
                    cout << "1.First  2.After  3.Last : ";
                    cin >> sub;

                    if (sub == 1) {
                       deleteFirstChild(p, q);
                    }
                    else if (sub == 2) {
                        cout << "ID Prec: ";
                        cin >> idPrec;

                        precC = findChild(p, idPrec);
                        if (precC != nullptr) {
                            deleteAfterChild(p, precC, q);
                        }
                    } else if (sub == 3) {
                        deleteLastChild(p, q);
                    }

                    if (q != nullptr) {
                        cout << "Terhapus: " << q->info.nama << endl;
                    }
                } else {
                    cout << "Kaprodi tidak ketemu" << endl;
                }
                break;

            case 5:
                cout << "ID Kaprodi 1: ";
                cin >> id1;
                cout << "ID Kaprodi 2: ";
                cin >> id2;

                if (tukarTim(L, id1, id2) == 1) {
                    cout << "Tukar tim berhasil" << endl;
                } else {
                    cout << "Tukar tim gagal" << endl;
                }
                break;

            case 6:
                cout << "ID Kaprodi Asal: ";
                cin >> id1;
                cout << "ID Kaprodi Tujuan: ";
                cin >> id2;

                if (gabungTim(L, id1, id2) == 1) {
                    cout << "Gabung tim berhasil" << endl;
                } else {
                    cout << "Gabung tim gagal" << endl;
                }
                break;

            case 7:
                cout << "ID Dosen: ";
                cin >> idC;
                cout << "ID Kaprodi Baru: ";
                cin >> idP;
                cout << "Jabatan Baru: ";
                cin >> jabBaru;

                if (pindahChild(L, idC, idP, jabBaru) == 1) {
                    cout << "Mutasi berhasil" << endl;
                } else {
                    cout << "Mutasi gagal" << endl;
                }
                break;

            case 8:
                cout << "ID Dosen: ";
                cin >> idC;
                cout << "Jabatan Baru: ";
                cin >> jabBaru;

                if (promosiKeParent(L, idC, jabBaru) == 1) {
                    cout << "Promosi ke Kaprodi berhasil" << endl;
                } else {
                    cout << "Promosi gagal" << endl;
                }
                break;

            case 0:
                break;

            default:
                cout << "Pilihan salah" << endl;
        }
    } while (pil != 0);
}
