#include "Parent.h"
#include "Child.h"

//Parent
void createList(ListParent &L){
    L.first = nullptr;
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
    if (prec == nullptr) {
        return;
    }
    if (prec == L.last) {
        insertLastParent(L, p);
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

void printParent(ListParent L){
    adrParent p = L.first;
    if (p == nullptr) {
        cout << "list atasan kosong" << endl;
    } else {
        while (p != nullptr) {
            cout << "id: " << p -> info.id << endl;
            cout << "nama: " << p -> info.nama << endl;
            cout << "jabatan: " << p -> info.jabatan << endl;
            cout << "gender: " << p -> info.gender << endl;
            cout << "umur: " << p -> info.umur << endl;
            cout << endl;
            p = p -> next;
        }
    }
}

void printAll(ListParent L){
    adrParent p = L.first;
    if (p == nullptr) {
        cout << "list kosong" << endl;
    } else {
        while (p != nullptr) {
            cout << "atasan: " << p -> info.id << " | " << p -> info.nama
                 << " (" << p -> info.jabatan << ", " << p -> info.gender
                 << ", " << p -> info.umur << ")" << endl;
            cout << "bawahan:" << endl;
            printChild(p);
            cout << endl;
            p = p -> next;
        }
    }
}

//Delete
void deleteFirstChild(adrParent p, adrChild &q){
    if (p == nullptr || p -> firstChild == nullptr){
       q = nullptr;
    } else {
        q = p -> firstChild;
        p -> firstChild = q -> next;
        q -> next = nullptr;
    }
}

void deleteLastChild(adrParent p, adrChild &q){
    if (p == nullptr || p -> firstChild == nullptr) {
        q = nullptr;
    } else if (p -> firstChild -> next == nullptr) {
        q = p -> firstChild;
        p -> firstChild = nullptr;
    } else {
        adrChild s = p -> firstChild;
        while (s -> next -> next != nullptr) {
            s = s -> next;
        }
        q = s -> next;
        s -> next = nullptr;
    }
}

void deleteAfterChild(adrParent p, adrChild prec, adrChild &q){
    if (p == nullptr || prec == nullptr || prec -> next == nullptr) {
        q = nullptr;
    } else {
        q = prec -> next;
        prec -> next = q -> next;
        q -> next = nullptr;
    }
}

void printChild(adrParent p){
    if (p == nullptr || p -> firstChild == nullptr) {
        cout << "  (tidak ada bawahan)" << endl;
    } else {
        adrChild q = p -> firstChild;
        while (q != nullptr) {
            cout << "  - " << q -> info.id << " | " << q -> info.nama
                 << " (" << q -> info.jabatan << ", " << q -> info.gender
                 << ", " << q -> info.umur << ")" << endl;
            q = q -> next;
        }
    }
}

//Fungsi Unik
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
        deleteFirstChild(parentLama, q);
    } else {
        adrChild prec = parentLama -> firstChild;
        while (prec->next != nullptr && prec->next->info.id != idChild) {
            prec = prec->next;
        }
        if (prec->next != nullptr) {
            deleteAfterChild(parentLama, prec, q);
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

int promosiKeParent(ListParent &L, string idChild, string jabatanBaru) {
    adrParent p = findAtasan(L, idChild);
    if (p == nullptr){
        return 0;
    }

    adrChild q = nullptr;
    if (p->firstChild->info.id == idChild) {
        deleteFirstChild(p, q);
    } else {
        adrChild prec = p->firstChild;
        while (prec->next != nullptr && prec->next->info.id != idChild) {
            prec = prec->next;
        }
        if (prec->next != nullptr) {
            deleteAfterChild(p, prec, q);
        }
    }

    if (q == nullptr){
        return 0;
    }

    adrParent baru = createParent(q->info.id, jabatanBaru, q->info.nama, q->info.gender, q->info.umur);
    insertLastParent(L, baru);
    delete q;
    return 1;
}
