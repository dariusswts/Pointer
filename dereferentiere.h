#ifndef DEREFERENTIERE_H_INCLUDED
#define DEREFERENTIERE_H_INCLUDED
#include <iostream>
using namespace std;

void prinPointer(){
    int x=5;  /// x=5
    int* p=&x;  /// p=adresa lui x

    *p=*p+10;  ///  x devine
    cout<<"x= "<<x<<endl;  ///afisare 15

    int *q=p;  ///declaram inca un pointer *q=p
    *q=100; ///*q=100
    cout<<"x = "<<x<<" *p= "<<*p<<endl;  ///afisare x=15 si p=15

    int y=3;
    p=&y;  ///p= adresa lui y;
    *p=0;  ///
    cout<<"x = "<<x<<" y= "<<y<<endl;
}

void afiseazaSigur(int* p){
    if(p==nullptr){
        cout<<"pointer nul "<<endl;
    }
    else{
        cout<<*p<<endl;
    }
}


void urmarire3_1(){
    int x=4; /// x=4
    int* p=&x; /// p=adresa lui x
    *p=*p*3; /// x=4*3=12
    cout<<x; /// afisare 12
}


void urmarire3_2(){
    int x=4; /// x=4
    int* p=&x; /// p=adresa lui x
    x=9; /// x=9
    cout<<*p; /// afisare 9
}


void urmarire3_3(){
    int x=1,y=2; /// x=1, y=2
    int* p=&x; /// p=adresa lui x
    int* q=&y; /// q=adresa lui y
    *p=*q; /// x=2
    *q=5; /// y=5
    cout<<x<<" "<<y; /// afisare 2 5
}


void urmarire3_4(){
    int x=1,y=2; /// x=1, y=2
    int* p=&x; /// p=adresa lui x
    int* q=&y; /// q=adresa lui y
    p=q; /// p=adresa lui y
    *p=7; /// y=7
    cout<<x<<" "<<y; /// afisare 1 7
}


void urmarire3_5(){
    int x=3; /// x=3
    int* p=&x; /// p=adresa lui x
    int* q=p; /// q=adresa lui x
    *p=*p+1; /// x=3+1=4
    *q=*q+1; /// x=4+1=5
    cout<<x<<" "<<*p<<" "<<*q;
    /// afisare 5 5 5
}


void urmarire3_6(){
    int a=10,b=20; /// a=10, b=20
    int* p=&a; /// p=adresa lui a
    *p=15; /// a=15
    p=&b; /// p=adresa lui b
    *p=*p+a; /// b=20+15=35
    cout<<a<<" "<<b; /// afisare 15 35
}

void urmarire3_7(){
    int x=5; /// x=5
    int* p=&x; /// p=adresa lui x
    int y=*p; /// y=5
    y=100; /// y=100
    cout<<x<<" "<<y; /// afisare 5 100
}


void urmarire3_8(){
    int v[3]={1,2,3};
    int* p=&v[1]; /// p=adresa lui v[1]
    *p=9; /// v[1]=9
    p=&v[2]; /// p=adresa lui v[2]
    *p=*p*2; /// v[2]=3*2=6
    cout<<v[0]<<v[1]<<v[2]; /// afisare 196
}

void urmarire3_9(){
    int x=6; /// x=6
    int* p=nullptr; /// p este nul

    if(p!=nullptr){
        *p=0; /// nu se executa
    }

    p=&x; /// p=adresa lui x

    if(p!=nullptr){
        *p=*p-1; /// x=6-1=5
    }

    cout<<x; /// afisare 5
}


void urmarire3_10(){
    int a=2,b=3; /// a=2, b=3
    int* p=&a; /// p=adresa lui a
    int* q=&b; /// q=adresa lui b
    int t=*p; /// t=2
    *p=*q; /// a=3
    *q=t; /// b=2

    cout<<a<<" "<<b<<" "<<(p==&a);
    /// afisare 3 2 1
}




#endif // DEREFERENTIERE_H_INCLUDED
