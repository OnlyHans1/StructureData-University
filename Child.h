#ifndef CHILD_H_INCLUDED
#define CHILD_H_INCLUDED

#include "Parent.h"
#include <iostream>

using namespace std;

typedef struct elmChild *adrChild;
typedef struct Bawahan infotype;

struct Bawahan {
    string id;
    string jabatan;
    string nama;
    string gender;
    int umur;
};

struct elmChild {
    infotype info;
    adrChild next;
};

adrChild createChild(string id, string jabatan, string nama, string gender, int umur);

void insertFirstChild(adrParent p, adrChild q);
void insertLastChild(adrParent p, adrChild q);
void insertAfterChild(adrParent p, adrChild q);

void deleteFirstChild(adrParent p, adrChild q);
void deleteLastChild(adrParent p, adrChild q);
void deleteAfterChild(adrParent p, adrChild q);

adrChild findChild(adrChild q, string id);

void printInfo(infotype x);

void printChild(adrChild q);

//Fungsi Unik
void sortChildByAge(adrChild q, bool asc);

adrParent findAtasan(ListParent L, string idChild);

int pindahChild(ListParent &L, string idChild, string idParentBaru, string jabatanBaru);

int promosiChild(ListParent &L, string idChild, string idParentBaru, string jabatanBaru);

//Bisa sewaktu-waktu dihapus
void dealokasiChild(adrChild q);
void dealokasiAllChild(adrChild q);

#endif // CHILD_H_INCLUDED
