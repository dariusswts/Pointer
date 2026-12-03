#ifndef TIPUL-POINTER_H_INCLUDED
#define TIPUL-POINTER_H_INCLUDED
#include <iostream>

using namespace std;



void declarari(){
    int x=10;
    int* p=&x;
    cout<<"p= "<<p<<" &x = "<<&x<<endl;
    cout<<"p == &x: "<<(p==&x)<<endl;

///2
    double d=2.5;
    double* pd=&d;

    cout<<"sizeof(d)= "<<sizeof(d);
    cout<<"sizeof(pd)= "<<sizeof(pd)<<endl;
///3
    int* q=nullptr;
    cout<<"q==nullptr: "<<(q==nullptr)<<endl;

    int* a,b;
    a=&x;
    b=3;
    cout<<"sizeof(a)= "<<sizeof(a)<<endl;
    cout<<"sizeof(b)= "<<sizeof(b)<<endl;

}

void urmarire2_1(){
    int x = 10;  ///x=10
    int* p = &x; ///  p=adresa lui x
    cout << (p == &x);  /// adevarat afiseqaza 1
}

void urmarire2_2(){
    int x = 10, y = 10; ///x=10 y=10
    int* p = &x; /// p= adresa lui x
    cout << (p == &y); /// fals adresele lui x si y sunt diferite  afiseqaza 0
}

void urmarire2_3(){
    int x = 1, y = 2; ///x=1 y=2
    int* p = &x; ///p = adresa lui x
    int* q = &y; ///q = adresa lui y
    p = q; ///p=&y
    cout << (p == &x) << (p == &y); /// prima afirmatie este false a doua este adev afisare 01
}

void urmarire2_4(){
    int* p = nullptr; /// p=nullptr
    int x = 5; ///x=5
    cout << (p == nullptr); /// afisare 1 adevarat
    p = &x; ///p= adresa lui x
    cout << (p == nullptr);/// afisare 0 fals p este adresa lui x nu mai e null;

}

void urmarire2_5(){
    int* a, b;  /// a-pointer b-int
    b = 7;
    cout << sizeof(a) << " " << sizeof(b) << " " << b;/// afisare 8 " " 4 " " 7 == 8 4 7
}

void urmarire2_6(){
    int *a, *b; /// a-pointer=8biti b-pointer=8biti
    cout << sizeof(a) + sizeof(b);///afisare 8+8=16 afisare 16
}

void urmarire2_7(){
    char c='z'; /// c=z
    char* pc=&c; /// pc=adresa lui c
    double d=1; /// d=1
    double* pd=&d; /// pd=adresa lui d

    cout<<sizeof(c)<<" "<<sizeof(pc)<<" "
        <<sizeof(d)<<" "<<sizeof(pd);
    /// afisare 1 8 8 8
}

void urmarire2_8(){
    int v[3]={4,5,6}; /// vector cu 3 elemente
    int* p=&v[0]; /// p=adresa lui v[0]
    int* q=&v[0]; /// q=adresa lui v[0]

    cout<<(p==q)<<" "<<(p==&v[1]);
    /// prima adevarata, a doua falsa
}
void urmarire2_9(){
    int x=3; /// x=3
    int* p=&x; /// p=adresa lui x
    int* q=nullptr; /// q este nul
    q=p; /// q=adresa lui x
    p=nullptr; /// p devine nul

    cout<<(p==nullptr)<<(q==nullptr)<<(q==&x);
    /// adevarat, fals, adevarat
}


void urmarire2_10(){
    int x=8; /// x=8
    int* p=&x; /// p=adresa lui x
    x=20; /// x=20

    cout<<(p==&x)<<" "<<x;
    /// adevarat, afisare 1 20
}








#endif // TIPUL-POINTER_H_INCLUDED
