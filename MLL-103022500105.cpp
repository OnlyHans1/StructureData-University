#include "Parent.h"
#include "Child.h"

//Parent
void createList(ListParent &L){
    L.fisrt = nullptr;
    L.last = nullptr;
}

adrParent createParent(string id, string jabatan, string nama, string gender, int umur){
    adrParent p = new Orang();

    p -> info.id = id;
    p -> info.jabatan = jabatan;
    p -> info.nama = nama;
    p -> info.gender = gender;
    p -> info.umur = umur;
    p -> next = nullptr;
    p -> prev = nullptr;
    p -> firstChild = nullptr;

    return p;
}

void insertFirstParent(ListParent &L, adrParent P){
    if (L.first == nullptr && L.last == nullptr) {
        L.first = p;
        L.last = p;
    } else {
        p -> next = L.first;
        L.first -> prev = p;
        L.first = p;
    }
}

void insertLastParent(ListParent &L, adrParent P){
    if (L.first == nullptr && L.last == nullptr) {
        L.first = p;
        L.last = p;
    } else {
        p -> prev = L.last;
        L.last -> next = p;
        L.last = p;
    }
}

void insertAfterParent(ListParent &L, adrParent prec, adrParent P){
    if (L.first == nullptr && L.last == nullptr) {
        L.first = p;
        L.last = p;
    } else {
        p -> next = prec -> next;
        p -> prev = prec;
        prec -> next -> prev = p;
        prec -> next = p;
    }
}

adrParent findParent(ListParent L, string id){
    adrParent p = L.first;
    while (p != nullptr) {
        if (p -> info.id == id){
            return p;
        }
        p = p -> next;
    }
    return nullptr;
}

void printAll(ListParent L){
    adrParent p = L.first;

    while (p != nullptr){
        cout << "== Atasan ==" << endl;
        printInfo(p -> info);
        cout << "== Bawahan ==" << endl;
        printChild(p -> firstChild);
        cout << endl;
        p = p -> next;
    }
}

//Delete
void deleteFirstChild(adrChild &first, adrChild &C){
    if (first == nullptr){
        C = nullptr;
    } else {
        C = first;
        first = C -> next;
        C -> next = nullptr;
    }
}
void deleteLastChild(adrChild &first, adrChild &C){
    if (first == nullptr){
        C = nullptr;
    } else {
        adrChild q;

        q = L.first;
        while (q -> next -> next != nullptr){
            q = q -> next;
        }
        C = q -> next;
        q -> next = nullptr;
    }
}

void deleteAfterChild(adrChild prec, adrChild &C){
    if (first == nullptr){
        C = nullptr;
    } else {
        C = prec -> next;
        prec -> next = C -> next;
        C -> next = nullptr;
    }
}

void printInfo(infotype x){
    cout << "ID         : " << x.id << endl;
    cout << "Nama       : " << x.nama << endl;
    cout << "Jabatan    : " << x.jabatan << endl;
    cout << "Gender     : " << x.gender << endl;
    cout << "Umur       : " << x.umur << endl;
}

void printChild(adrChild first){
    adrChild c = first;

    while (c != nullptr){
        printInfo(c -> info);
        cout << "-------------------" << endl;
        c = c -> next;
    }
}

//Fungsi Unik
void sortChildByAge(adrChild first, bool asc){
    adrChild p = first;
    while (p != nullptr){
        adrChild q = p -> next;
        while (q != nullptr){
            bool tukar = false;
            if (asc == true && p -> info.umur > q -> info.umur){
                tukar = true;
            } else if (asc == false && p -> info.umur < q -> info.umur){
                tukar = true;
            }

            if (tukar) {
                infotype temp = p -> info;
                p -> info = q -> info;
                q -> info = temp;
            }
            q = q -> next;
        }
        p = p -> next;
    }
}

adrParent findAtasan(ListParent L, string idChild){
    adrParent p = L.first;
    while (p != nullptr){
        adrChild c = p -> firstChild;
        while (c != nullptr){
            if (c -> info.id == idChild){
                return p;
            }
            c = c -> next;
        }
        p = p -> next;
    }
    return nullptr;
}

int pindahChild(ListParent &L, string idChild, string idParentBaru, string jabatanBaru){
    adrParent parentLama = findAtasan(L, idChild);
    adrParent parentBaru = findParent(L, idParentBaru);

    if (parentLama == nullptr || parentBaru == nullptr || parentLama == parentBaru) {
        return 0;
    }

    adrChild C = nullptr;
    if (parentLama->firstChild->info.id == idChild) {
        deleteFirstChild(parentLama->firstChild, C);
    } else {
        adrChild prec = parentLama->firstChild;
        while (prec->next != nullptr && prec->next->info.id != idChild) {
            prec = prec->next;
        }
        if (prec->next != nullptr) {
            deleteAfterChild(prec, C);
        }
    }

    if (C == nullptr) {
        return 0;
    }

    C->info.jabatan = jabatanBaru;
    if (parentBaru->firstChild == nullptr) {
        parentBaru->firstChild = C;
    } else {
        adrChild Q = parentBaru->firstChild;
        while (Q->next != nullptr) {
            Q = Q->next;
        }
        Q->next = C;
    }

    return 1;
}
