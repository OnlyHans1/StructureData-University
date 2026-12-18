#include "Parent.h"
#include "Child.h"

//Parent
void deleteFirstParent(ListParent &L, adrParent &p){
    if (L.first == nullptr) {
        cout << "List kosong";
    } else if (L.first == L.last) {
        p = L.first;
        L.first = nullptr;
        L.last = nullptr;
    } else {
        p = L.first;
        L.first = p -> next;
        L.first -> prev = nullptr;
        p -> next = nullptr;
    }
}

void deleteLastParent(ListParent &L, adrParent &p){
    if (L.first == nullptr) {
        cout << "List kosong";
    }
    else if (L.first == L.last) {
        p = L.first;
        L.first = nullptr;
        L.last = nullptr;
    } else {
        p = L.last;
        L.last = p -> prev;
        L.last -> next = nullptr;
        p -> prev = nullptr;
    }
}

void deleteAfterParent(ListParent &L, adrParent prec, adrParent &p){
    if (prec == nullptr || prec -> next == nullptr) {
        cout << "Tidak ada elemen setelah prec";
    } else {
        p = prec -> next;
        if (p == L.last) {
            L.last = prec;
            prec -> next = nullptr;
        } else {
            prec -> next = p -> next;
            p -> next -> prev = prec;
        }
        p -> next = nullptr;
        p -> prev = nullptr;
    }
}

//Fungsi Unik
void printByGender(ListParent L, string gender) {
    adrParent p = L.first;

    while (p != nullptr) {
        if (p->info.gender == gender) {
            cout << p->info.nama << endl;
        }
        p = p->next;
    }
}

void sortParentByAge(ListParent &L) {
    adrParent p = L.first;

    while (p != nullptr) {
        adrParent q = p->next;

        while (q != nullptr) {
            if (p->info.umur > q->info.umur) {
                infotypeParent temp = p->info;
                p->info = q->info;
                q->info = temp;
            }
            q = q->next;
        }
        p = p->next;
    }
}

void printByAgeRange(ListParent L, int minUmur, int maxUmur) {
    adrParent p = L.first;

    while (p != nullptr) {
        if (p->info.umur >= minUmur && p->info.umur <= maxUmur) {
            cout << "ID     : " << p->info.id << endl;
            cout << "Nama   : " << p->info.nama << endl;
            cout << "Umur   : " << p->info.umur << endl;
            cout << "Gender : " << p->info.gender << endl;
        }
        p = p->next;
    }
}

int gabungTim(ListParent &L, string idAsal, string idTujuan) {
    adrParent asal = findParent(L, idAsal);
    adrParent tujuan = findParent(L, idTujuan);
    if (asal == nullptr || tujuan == nullptr || asal == tujuan || asal->firstChild == nullptr) {
        return 0;
    }

    if (tujuan->firstChild == nullptr) {
        tujuan->firstChild = asal->firstChild;
    } else {
        adrChild c = tujuan->firstChild;
        while (c->next != nullptr) {
            c = c->next;
        }
        c->next = asal->firstChild;
    }
    asal->firstChild = nullptr;
    return 1;
}

int tukarTim(ListParent &L, string id1, string id2) {
    adrParent p1 = findParent(L, id1);
    adrParent p2 = findParent(L, id2);

    if (p1 == nullptr || p2 == nullptr || p1 == p2) {
        return 0;
    }

    adrChild temp = p1->firstChild;
    p1->firstChild = p2->firstChild;
    p2->firstChild = temp;

    return 1;
}

//Child
adrChild createChild(string id, string jabatan, string nama, string gender, int umur){
    adrChild q = new elmChild();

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
adrChild findChild(adrParent p, string id) {
    if (p == nullptr) {
        return nullptr;
    }

    adrChild q = p->firstChild;

    while (q != nullptr) {
        if (q->info.id == id) {
            return q;
        }
        q = q->next;
    }

    return nullptr;
}

int promosiChild(ListParent &L, string idChild, string jabatanBaru) {
    adrParent p = findAtasan(L, idChild);

    if (p == nullptr) {
        return 0;
    }

    adrChild q = findChild(p, idChild);

    if (q == nullptr) {
        return 0;
    }

    q->info.jabatan = jabatanBaru;

    return 1;
}
