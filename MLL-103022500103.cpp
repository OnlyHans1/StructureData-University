#include "Parent.h"
#include "Child.h"

//Parent
void deleteFirstParent(ListParent &L, adrParent p);
void deleteLastParent(ListParent &L, adrParent p);
void deleteAfterParent(ListParent &L, adrParent prec, adrParent p);

//Fungsi Unik
void printByGender(ListParent L);

void sortParentByAge(ListParent &L);
void sortAllByAge(ListParent &L);

void printByAgeRange(ListParent L, int minUmur, int maxUmur);

//Child
adrChild createChild(string id, string jabatan, string nama, string gender, int umur){
    adrChild q = new Bawahan();

    q -> info.id = id;
    q -> info.jabatan = jabatan;
    q -> info.nama = nama;
    q -> info.gender = gender;
    q -> info.umur = umur;
    q -> next = nullptr;

    return q;
}

void insertFirstChild(adrParent p, adrChild q);
void insertLastChild(adrParent p, adrChild q);
void insertAfterChild(adrParent p, adrChild q);

adrChild findChild(adrParent p, string id);

int promosiChild(ListParent &L, string idChild, string idParentBaru, string jabatanBaru);
