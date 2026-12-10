#ifndef CHILD_H_INCLUDED
#define CHILD_H_INCLUDED

#include <iostream>

using namespace std;

struct elmParent;
typedef elmParent* adrParent;
struct ListParent;

typedef struct elmChild *adrChild;
typedef struct Bawahan infotypeChild;

struct Bawahan {
    string id;
    string jabatan;
    string nama;
    string gender;
    int umur;
};

struct elmChild {
    infotypeChild info;
    adrChild next;
};

adrChild createChild(string id, string jabatan, string nama, string gender, int umur);

void insertFirstChild(adrParent p, adrChild q);
void insertLastChild(adrParent p, adrChild q);
void insertAfterChild(adrParent p, adrChild prec, adrChild q);

void deleteFirstChild(adrParent p, adrChild &q);
void deleteLastChild(adrParent p, adrChild &q);
void deleteAfterChild(adrParent p, adrChild prec, adrChild &q);

adrChild findChild(adrParent p, string id);

void printChild(adrParent p);

//Fungsi Unik
void sortChildByAge(adrParent p);

adrParent findAtasan(ListParent L, string idChild);

int pindahChild(ListParent &L, string idChild, string idParentBaru, string jabatanBaru);

int promosiChild(ListParent &L, string idChild, string jabatanBaru);

#endif // CHILD_H_INCLUDED
