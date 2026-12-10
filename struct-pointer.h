#ifndef STRUCT-POINTER_H_INCLUDED
#define STRUCT-POINTER_H_INCLUDED
#include <iostream>
using namespace std;

struct Elev {
   char nume[30];
   int nota;
};

///10.1

void rezolvare10_1(){
    Elev e = {"Ana", 8}; /// e=Ana ,8   700
    Elev* p = &e; /// p retine adresa lui e p=700    888
    p->nota = p->nota + 1;///  p->=8+1=9
    ///cout<<(*p).nume;
    cout << e.nota; /// afisare 9
}

///10.2

void rezolvare10_2(){
    Elev a = {"Ana", 8};  ///a= Ana , 8      111
    Elev b = {"Bob", 5};///b= Bob , 5        222
    Elev* p = &a;///p retine adresa lui a  p= 111       999
    p = &b; /// p retine adresa lui b  p=222       999
    p->nota = 10;
    cout << a.nota << " " << b.nota;
}





#endif // STRUCT-POINTER_H_INCLUDED
