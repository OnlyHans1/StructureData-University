#ifndef PARENT_H_INCLUDED
#define PARENT_H_INCLUDED

#include <iostream>
#include "Child.h"

using namespace std;

typedef struct elmParent *adrParent;
typedef struct Atasan infotypeParent;

struct Atasan {
    string id;
    string jabatan;
    string nama;
    string gender;
    int umur;
};

struct elmParent {
    infotypeParent info;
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

void deleteFirstParent(ListParent &L, adrParent&p);
void deleteLastParent(ListParent &L, adrParent &p);
void deleteAfterParent(ListParent &L, adrParent prec, adrParent &p);

void printParent(ListParent L);

//Fungsi Unik
int tukarTim(ListParent &L, string id1, string id2);

int gabungTim(ListParent &L, string idAsal, string idTujuan);

void printByGender(ListParent L, string gender);

void sortParentByAge(ListParent &L);

void printByAgeRange(ListParent L, int minUmur, int maxUmur);

void printAll(ListParent L);
#endif // PARENT_H_INCLUDED
