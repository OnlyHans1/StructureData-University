#include "Parent.h"
#include "Child.h"

//Parent
void deleteFirstParent(ListParent &L, adrParent p){
    if L.first == nullptr {
        cout << "List kosong";
    } else if L.first == L.last {
        p = L.first;
        L.first = nullptr;
        L.last = nullptr;
    } else {
        p = L.first;
        L.first = p -> next;
        L.first -> prev = nullptr;
        p -> next = nullptr;
}
void deleteLastParent(ListParent &L, adrParent p){
    if L.first == nullptr {
        cout << "Lis kosong";
    }
    else if L.first == L.last {
        p = L.first;
        L.first = nullptr;
        L.last = nullptr;
    } else {
        p = L.last;
        L.last = p -> prev;
        p -> prev = nullptr;
    }
}
void deleteAfterParent(ListParent &L, adrParent prec, adrParent p){
    if prec == nullptr || prec -> next == nullptr {
        cout << "Tidak ada elemen setelah prec";
    } else {
        p = prec -> next;
        if p == L.last {
            L.last = prec;
            prec -> next = nullptr;
        } else {
            prec -> next = p -> next;
            p -> next -> prev = prec;
        }
    }
}

//Fungsi Unik
void printByGender(ListParent L){
    adrParent p = L.first;
    
    while (p != nullptr){
        if (p -> info.gender == gender){
            printInfo(p -> info);
        }
        p = p -> next;
    }
}

vvoid sortParentByAge(ListParent &L) {
    adrParent p = L.first;

    while (p != nullptr) {
        adrParent q = p->next;
        while (q != nullptr) {
            if (p->info.umur > q->info.umur) {
                string temp = p->info;
                p->info = q->info;
                q->info = temp;
            }
            q = q->next;
        }
        p = p->next;
    }
}
void sortAllByAge(ListParent &L) {
    
}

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

void insertFirstChild(adrParent p, adrChild q){
    if(p == nullptr || p -> firstChild == nullptr){
        p -> firstChild = q;
    } else {
        q -> next = p -> firstChild;
        p -> firstChild = q;
    }
}
void insertLastChild(adrParent p, adrChild q){
    if(p == nullptr || p -> firstChild == nullptr){
        p -> firstChild = q;
    } else {
        adrChild c = p -> firstChild;
        while (c -> next != nullptr){
            c = c -> next;
        }
        c -> next = q;
        q -> next = nullptr;
    }
}
void insertAfterChild(adrParent p, adrChild q, adrChild prec){
    if(p == nullptr || p -> firstChild == nullptr){
        p -> firstChild = q;
    } else {
        q -> next = prec -> next;
        prec -> next = q;
    }
}

adrChild findChild(adrParent p, string id);

int promosiChild(ListParent &L, string idChild, string idParentBaru, string jabatanBaru);
