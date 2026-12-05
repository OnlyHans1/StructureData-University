#ifndef PARENT_H_INCLUDED
#define PARENT_H_INCLUDED

#include "child.h"   
typedef struct elmParent *adrParent;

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
adrParent createParent(infotype x);
void dealokasiParent(adrParent &P);  

void insertFirstParent(ListParent &L, adrParent P);
void insertLastParent(ListParent &L, adrParent P);
void insertAfterParent(ListParent &L, adrParent Prec, adrParent P);

void deleteFirstParent(ListParent &L, adrParent &P);
void deleteLastParent(ListParent &L, adrParent &P);
void deleteAfterParent(ListParent &L, adrParent Prec, adrParent &P);

adrParent findParent(ListParent L, string id);
void printAll(ListParent L);

void printByGender(ListParent L);

void sortParentByAge(ListParent &L, bool asc);
void sortAllByAge(ListParent &L, bool asc);   

void printByAgeRange(ListParent L, int minUmur, int maxUmur);

#endif // PARENT_H_INCLUDED