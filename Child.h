#ifndef CHILD_H_INCLUDED
#define CHILD_H_INCLUDED

#include <iostream>
#include <string>
using namespace std;

struct Orang {
    string id;        
    string jabatan;   
    string nama;
    string gender;  
    int umur;
};

typedef Orang infotype;

typedef struct elmChild *adrChild;

struct elmChild {
    infotype info;
    adrChild next;
};

adrChild createChild(infotype x);
void dealokasiChild(adrChild &C);
void dealokasiAllChild(adrChild &first);  

void insertFirstChild(adrChild &first, adrChild C);
void insertLastChild(adrChild &first, adrChild C);
void insertAfterChild(adrChild Prec, adrChild C);

void deleteFirstChild(adrChild &first, adrChild &C);
void deleteLastChild(adrChild &first, adrChild &C);
void deleteAfterChild(adrChild Prec, adrChild &C);

adrChild findChild(adrChild first, string id);
void printInfo(infotype x);
void printChild(adrChild first);

void sortChildByAge(adrChild first, bool asc);



#endif // CHILD_H_INCLUDED
