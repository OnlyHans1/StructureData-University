#ifndef PARENT_H_INCLUDED
#define PARENT_H_INCLUDED

#include <iostream>
#include "Child.h"

using namespace std;

typedef struct elmParent *adrParent;
typedef struct Orang infotype;

struct Orang {
    string id;
    string jabatan;
    string nama;
    string gender;
    int umur;
};

struct elmParent {
    infotype info;
    adrParent prev;
    adrParent next;
    adrChild firstChild;
};

struct ListParent {
    adrParent first;
    adrParent last;
};

void createList(ListParent &L);

adrParent createParent(string id, string jabatan, string nama, string gender, int umur);

void insertFirstParent(ListParent &L, adrParent p);
void insertLastParent(ListParent &L, adrParent p);
void insertAfterParent(ListParent &L, adrParent prec, adrParent p);

adrParent findParent(ListParent L, string id);

void deleteFirstParent(ListParent &L, adrParent p);
void deleteLastParent(ListParent &L, adrParent p);
void deleteAfterParent(ListParent &L, adrParent prec, adrParent p);

//Fungsi Unik
void printByGender(ListParent L);

void sortParentByAge(ListParent &L, bool asc);
void sortAllByAge(ListParent &L, bool asc);

void printByAgeRange(ListParent L, int minUmur, int maxUmur);

void printAll(ListParent L);

//Bisa Sewaktu-waktu dihapus
void dealokasiParent(adrParent p);
#endif // PARENT_H_INCLUDED
