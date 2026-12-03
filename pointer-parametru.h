#ifndef POINTER-PARAMETRU_H_INCLUDED
#define POINTER-PARAMETRU_H_INCLUDED
#include <iostream>

using namespace std;



///Practica

void interschimba(int* a,int* b){
    int t=*a;
    *a=*b;
    *b=t;
}

void imparte(int a,int b,int* cat,int* rest){
    *cat=a/b;
    *rest=a%b;
}

void minMax(int v[],int n,int* minim,int* maxim){
    *minim=v[0];
    *maxim=v[0];

    for(int i=1;i<n;i++){
        if(v[i]<*minim){
            *minim=v[i];
        }
        if(v[i]>*maxim){
            *maxim=v[i];
        }
    }
}

void interschimbaRef(int& a,int& b){
    int t=a;
    a=b;
    b=t;
}

void imparteRef(int a,int b,int& cat,int& rest){
    cat=a/b;
    rest=a%b;
}


/// GHIDATE

/// Exercitiul 4.1
void f4_1(int* a){
    *a=*a+5; /// mareste valoarea cu 5
}

void urmarire4_1(){
    int x=1; /// x=1
    f4_1(&x); /// x=1+5=6
    f4_1(&x); /// x=6+5=11
    cout<<x; /// afisare 11
}

/// Exercitiul 4.2
void g4_2(int a){
    a=100; /// modifica doar copia
}

void h4_2(int* a){
    *a=100; /// modifica valoarea originala
}

void urmarire4_2(){
    int x=1,y=1; /// x=1, y=1
    g4_2(x); /// x ramane 1
    h4_2(&y); /// y=100
    cout<<x<<" "<<y; /// afisare 1 100
}

/// Exercitiul 4.3
void f4_3(int& a){
    a=a*2; /// dubleaza valoarea
}

void urmarire4_3(){
    int x=3; /// x=3
    f4_3(x); /// x=3*2=6
    f4_3(x); /// x=6*2=12
    cout<<x; /// afisare 12
}

/// Exercitiul 4.4
void dublu4_4(int& a,int& b){
    a=a*2;
    b=a+1;
}

void urmarire4_4(){
    int x=3,y=0; /// x=3, y=0
    dublu4_4(x,y); /// x=6, y=6+1=7
    cout<<x<<" "<<y; /// afisare 6 7
}

/// Exercitiul 4.5
void f1_4_5(int a){
    a=a+1; /// modifica doar copia
}

void f2_4_5(int& a){
    a=a+1; /// modifica valoarea originala
}

void f3_4_5(int* a){
    *a=*a+1; /// modifica valoarea prin pointer
}

void urmarire4_5(){
    int x=0; /// x=0
    f1_4_5(x); /// x ramane 0
    f2_4_5(x); /// x=1
    f3_4_5(&x); /// x=2
    cout<<x; /// afisare 2
}

/// Exercitiul 4.6
void muta4_6(int* p){
    int z=50; /// z=50
    p=&z; /// p=adresa lui z
    *p=0; /// z=0
}

void urmarire4_6(){
    int x=7; /// x=7
    muta4_6(&x); /// x nu se modifica
    cout<<x; /// afisare 7
}

/// Exercitiul 4.7
void aduna4_7(int* a,int* b){
    *a=*a+*b;
    *b=*a+*b;
}

void urmarire4_7(){
    int x=2; /// x=2
    aduna4_7(&x,&x);
    /// a si b retin aceeasi adresa
    /// prima operatie: x=2+2=4
    /// a doua operatie: x=4+4=8
    cout<<x; /// afisare 8
}

/// Exercitiul 4.8
void schimba4_8(int* a,int* b){
    int t=*a;
    *a=*b;
    *b=t;
}

void urmarire4_8(){
    int x=1,y=2,z=3; /// x=1, y=2, z=3
    schimba4_8(&x,&y); /// x=2, y=1
    schimba4_8(&y,&z); /// y=3, z=1
    cout<<x<<y<<z; /// afisare 231
}

/// Exercitiul 4.9
void cifre4_9(int n,int& s,int& c){
    s=0;
    c=0;

    while(n>0){
        s=s+n%10;
        c=c+1;
        n=n/10;
    }
}

void urmarire4_9(){
    int s,c;
    cifre4_9(4095,s,c);
    /// s=5+9+0+4=18
    /// c=4
    cout<<s<<" "<<c; /// afisare 18 4
}

/// Exercitiul 4.10
void a4_10(int& x){
    x=x+1;
}

void b4_10(int* x){
    *x=*x*10;
}

void urmarire4_10(){
    int n=4; /// n=4
    a4_10(n); /// n=5
    b4_10(&n); /// n=5*10=50
    a4_10(n); /// n=51
    cout<<n; /// afisare 51
}


#endif // POINTER-PARAMETRU_H_INCLUDED
