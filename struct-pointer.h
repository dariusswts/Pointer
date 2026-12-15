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
    p->nota = 10;/// p indica acum spre bob si ii schimba nota in 10
    cout << a.nota << " " << b.nota; /// afisare 8, 10
}

///10.3

void rezolvare10_3(){
    Elev a = {"Ana", 6}; /// a= Ana ,6      800
    Elev* p = &a;///   p=800
    cout << (*p).nota + p->nota; ///  6+6=12 afiseaza 12
}


///10.4

void mareste(Elev* e) {
   e->nota = e->nota + 2;
}

void rezolvare10_4(){
    Elev a = {"Ana", 7};///a=Ana ,7    999
    mareste(&a); /// mareste(999)  e = 7+2=9     400
    mareste(&a);///  mareste(999)  e = 9 +2=11   500
    cout << a.nume << " " << a.nota;///afisare Ana 11
}

///10.5

void rezolvare10_5(){
    Elev a = {"Ana", 7};/// a= Ana  7      8888
    Elev b = a; ///b = Ana  7
    Elev* p = &a;///  p=8888
    b.nota = 1;/// b= Ana 1;
    p->nota = 9;/// a= Ana  9
    cout << a.nota << " " << b.nota;  /// afisare a=9  b=1  9 1

}

///10.6
void schimba(Elev e) {
e.nota = 10;
}
void schimbaP(Elev* e) {
e->nota = 10;
}


void rezolvare10_6(){
    Elev a = {"Ana", 4};
    Elev b = {"Bob", 4};
    schimba(a);
    schimbaP(&b);
    cout << a.nota << " " << b.nota;

}









#endif // STRUCT-POINTER_H_INCLUDED
