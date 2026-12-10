#include "Parent.h"
#include "Child.h"

//Parent
void createList(ListParent &L){
    L.fisrt = nullptr;
    L.last = nullptr;
}

adrParent createParent(string id, string jabatan, string nama, string gender, int umur){
    adrParent p = new elmParent();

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

void insertFirstParent(ListParent &L, adrParent p){
    if (L.first == nullptr && L.last == nullptr) {
        L.first = p;
        L.last = p;
    } else {
        p -> next = L.first;
        L.first -> prev = p;
        L.first = p;
    }
}

void insertLastParent(ListParent &L, adrParent p){
    if (L.first == nullptr && L.last == nullptr) {
        L.first = p;
        L.last = p;
    } else {
        p -> prev = L.last;
        L.last -> next = p;
        L.last = p;
    }
}

void insertAfterParent(ListParent &L, adrParent prec, adrParent p){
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

void printParent(ListParent L) {
    adrParent p = L.first;

    if (p == nullptr){
        cout << "List Atasan Kosong." << endl;
    }
    while (p != nullptr){
        printParent(L);
        cout << "-------------------" << endl;
        p = p -> next;
    }
}

void printAll(ListParent L){
    adrParent p = L.first;

    while (p != nullptr){
        cout << "== Atasan ==" << endl;
        printInfo(p -> info);
        cout << "== Bawahan ==" << endl;
        printChild(p);
        cout << endl;
        p = p -> next;
    }
}

//Delete
void deleteFirstChild(adrParent p, adrChild &q){
    if (p == nullptr || p -> firstChild == nullptr){
       q = nullptr;
    } else {
        q = p -> firstchild;
        p -> firstChild = q -> next;
        q -> next = nullptr;
    }
}
void deleteLastChild(adrParent p, adrChild &q){
    if (p == nullptr || p -> firstChild == nullptr){
        q = nullptr;
    } else {
        adrChild s = p -> firstChild;
        while (s -> next -> next != nullptr){
            s = s -> next;
        }
        q = s -> next;
        s -> next = nullptr;
    }
}

void deleteAfterChild(adrParent p, adrChild prec, adrChild &q){
    if (p == nullptr || p -> firstChild == nullptr){
        q = nullptr;
    } else {
        q = prec -> next;
        prec -> next = q -> next;
        q -> next = nullptr;
    }
}

void printInfo(infotype x){
    cout << "ID         : " << x.id << endl;
    cout << "Nama       : " << x.nama << endl;
    cout << "Jabatan    : " << x.jabatan << endl;
    cout << "Gender     : " << x.gender << endl;
    cout << "Umur       : " << x.umur << endl;
}

void printChild(adrParent p){
    adrChild q = p -> firstChild;
    if (p == nullptr || p -> firstChild == nullptr){
        cout << "(Tidak ada bawahan)" << endl;
    }

    while (q != nullptr){
        cout << "ID         : " << x.id << endl;
        cout << "Nama       : " << x.nama << endl;
        cout << "Jabatan    : " << x.jabatan << endl;
        cout << "Gender     : " << x.gender << endl;
        cout << "Umur       : " << x.umur << endl;
        c = c -> next;
    }
}

//Fungsi Unik
void sortChildByAge(adrParent p){
    adrChild q = p -> firstChild;

    while (q != nullptr){
        adrChild s = pq-> next;
        while (s != nullptr){
            bool tukar = false;
            if (pilih == 1 && q -> info.umur > s -> info.umur){
                tukar = true;
            } else if (pilih == 2 && q -> info.umur < s -> info.umur){
                tukar = true;
            }

            if (tukar) {
                Bawahan temp = q -> info;
                q -> info = s -> info;
                s -> info = temp;
            }
            s = s -> next;
        }
        q = q -> next;
    }
}

adrParent findAtasan(ListParent L, string idChild){
    adrParent p = L.first;

    while (p != nullptr){
        adrChild q = p -> firstChild;
        while (q != nullptr){
            if (q -> info.id == idChild){
                return p;
            }
            q = q -> next;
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

    adrChild q = nullptr;
    if (parentLama -> firstChild -> info.id == idChild) {
        deleteFirstChild(parentLama->firstChild, q);
    } else {
        adrChild prec = parentLama -> firstChild;
        while (prec->next != nullptr && prec->next->info.id != idChild) {
            prec = prec->next;
        }
        if (prec->next != nullptr) {
            deleteAfterChild(prec, q);
        }
    }

    if (q == nullptr) {
        return 0;
    }

    q ->info.jabatan = jabatanBaru;
    if (parentBaru -> firstChild == nullptr) {
        parentBaru -> firstChild = q;
    } else {
        adrChild s = parentBaru->firstChild;
        while (s -> next != nullptr) {
            s = s -> next;
        }
        s -> next = q;
    }
    return 1;
}
