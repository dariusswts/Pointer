#ifndef LISTA_H_INCLUDED
#define LISTA_H_INCLUDED
#include <iostream>
#include <string.h>
using namespace std;


struct Nod {
int info;
Nod* urm;
};
Nod* adaugaInceput(Nod* cap, int x) {
    Nod* nou = new Nod;
    /// se creează un nod nou în memorie

    nou->info = x;
    /// în nodul nou se pune valoarea x

    nou->urm = cap;
    /// următorul nod va fi vechiul prim nod (cap)

    return nou;
    /// returnează adresa nodului nou
}



Nod* stergeInceput(Nod* cap) {
    if (cap == nullptr) return nullptr;
    /// verifică dacă lista este goală
    /// dacă da, returnează nullptr

    Nod* rest = cap->urm;
    /// rest primește adresa celui de-al doilea nod

    delete cap;
    /// șterge primul nod din memorie

    return rest;
    /// returnează adresa noului prim nod
}
Nod* elibereaza(Nod* cap) {
    while (cap != nullptr)
        cap = stergeInceput(cap);

    return nullptr;
}



void exemplu(){
    Nod*cap= new Nod;
    cap->info=7;
    cap->urm=NULL;

  cap=  adaugaInceput(cap,12);
  cap=  adaugaInceput(cap,8);
    adaugaInceput(cap,1);
    adaugaInceput(cap,2);

}

void rezolvare11_1(){
    Nod* cap = nullptr;
    /// cap = nullptr (lista este goală)

    cap = adaugaInceput(cap, 1);
    /// cap -> 1 -> nullptr
    cap = adaugaInceput(cap, 2);
    /// cap -> 2 -> 1 -> nullptr
    cap = adaugaInceput(cap, 3);
    /// cap -> 3 -> 2 -> 1 -> nullptr
    cout << cap->info << " " << cap->urm->info;
    /// cap->info = 3
    /// cap->urm->info = 2
    /// afișare: 3 2
    cap = elibereaza(cap);
    /// se șterge toată lista
}


void rezolvare11_2(){
    Nod* cap = nullptr;
    /// lista goală

    for (int i = 1; i <= 4; i++){
        cap = adaugaInceput(cap, i * i);
        /// i=1 -> adaugă 1
        /// lista: 1

        /// i=2 -> adaugă 4
        /// lista: 4 -> 1

        /// i=3 -> adaugă 9
        /// lista: 9 -> 4 -> 1

        /// i=4 -> adaugă 16
        /// lista: 16 -> 9 -> 4 -> 1
    }

    for (Nod* p = cap; p != nullptr; p = p->urm){
        cout << p->info << " ";
        /// p=16 -> afișează 16
        /// p=9  -> afișează 9
        /// p=4  -> afișează 4
        /// p=1  -> afișează 1
    }

    /// afișare: 16 9 4 1

    cap = elibereaza(cap);
}


void rezolvare11_3(){
    Nod a, b, c;
    /// se creează 3 noduri

    a.info = 5; /// a = 5
    b.info = 6; /// b = 6
    c.info = 7; /// c = 7

    a.urm = &c; /// după a urmează c
    c.urm = &b; /// după c urmează b
    b.urm = nullptr; /// b este ultimul nod

    /// lista: a(5) -> c(7) -> b(6) -> nullptr

    for (Nod* p = &a; p != nullptr; p = p->urm){
        cout << p->info << " ";
        /// p=&a -> afișează 5
        /// p=&c -> afișează 7
        /// p=&b -> afișează 6
    }

    /// afișare: 5 7 6
}


void rezolvare11_4(){
    Nod* cap = nullptr;
    /// lista goală

    cap = adaugaInceput(cap, 4);
    /// lista: 4

    cap = adaugaInceput(cap, 8);
    /// lista: 8 -> 4

    cap = adaugaInceput(cap, 4);
    /// lista: 4 -> 8 -> 4

    int c = 0;
    /// c = 0

    for (Nod* p = cap; p != nullptr; p = p->urm){
        if (p->info == 4){
            c++;
            /// p=4 -> c=1
            /// p=8 -> nu se modifică
            /// p=4 -> c=2
        }
    }

    cout << c;
    /// afișare: 2

    cap = elibereaza(cap);
}
void rezolvare11_5(){
    Nod* cap = nullptr;
    /// lista goală

    cap = adaugaInceput(cap, 1);
    /// lista: 1

    cap = adaugaInceput(cap, 2);
    /// lista: 2 -> 1

    cap = adaugaInceput(cap, 3);
    /// lista: 3 -> 2 -> 1

    cap = stergeInceput(cap);
    /// se șterge primul nod (3)
    /// lista: 2 -> 1

    cout << cap->info;
    /// cap->info = 2
    /// afișare: 2

    cap = elibereaza(cap);
}

void rezolvare11_6(){
    Nod* cap = nullptr;
    /// lista goală

    cap = adaugaInceput(cap, 3);
    /// lista: 3

    cap = adaugaInceput(cap, 5);
    /// lista: 5 -> 3

    Nod* p = cap->urm;
    /// p indică al doilea nod (3)

    p->info = p->info * 10;
    /// p->info = 3 * 10 = 30
    /// lista: 5 -> 30
    cout << cap->info << " " << cap->urm->info;

    /// cap->info = 5
    /// cap->urm->info = 30
    /// afișare: 5 30

    cap = elibereaza(cap);
}




#endif // LISTA_H_INCLUDED
