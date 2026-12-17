#ifndef EXERCITI-POINTER-DINAMICA_H_INCLUDED
#define EXERCITI-POINTER-DINAMICA_H_INCLUDED
#include <iostream>
#include <string.h>
using namespace std;

///1
int* sumaInCutie(int n)
{
    int* p = new int;
    *p = 0;
    while (n > 0){
        *p = *p + n % 10;
        n = n / 10;
    }
    return p;
}

void rez1(){

    int* a = sumaInCutie(4985);
    int* b = sumaInCutie(*a);

    cout << "a=" << *a << " b=" << *b;

    delete a;
    delete b;

}
///2
struct Punct
{
    int x, y;
};

void muta(Punct* p, int dx, int dy)
{
    p->x = p->x + dx;
    p->y = p->y + dy;
}
void afiseazaPunct(Punct* p)
{
    cout << "(" << (*p).x << ", " << (*p).y << ")";
}

void rez2(){
     Punct p = {2, 3};

    muta(&p, 4, -1);
    muta(&p, 4, -1);

    afiseazaPunct(&p);

    muta(&p, -10, -1);

    cout << endl;
    afiseazaPunct(&p);
}

///3
void rez3(){
    Punct a = {1, 2};
    Punct b = a;
    Punct* p = &a;

    b.x = 5;
    p->y = 7;

    a.x = a.x + b.x;

    cout << a.x << " " << a.y << " ";
    cout << b.x << " " << b.y;
}
/*
1. a = (1, 2)
2. b = a – copiem punctul b = (1, 2)
3. p = &a – pointerul ia adresa lui a
4. b.x = 5 – modifică doar copia
5. p->y = 7 – modifică y din a
6. a.x = a.x + b.x – 1 + 5 = 6

rez 6 7 5 2
*/

void rez3_2(){
    Punct a = {3, 4};
    Punct* p = &a;
    Punct b = *p;

    b.x = 9;
    p->y = b.x + 1;

    cout << a.x << " " << a.y << " ";
    cout << b.y;
}

/*
1. a = (3, 4)
2. p = &a – pointerul ia adresa lui a
3. b = *p – copiem punctul a în b
4. b.x = 9 – modificăm doar b
5. p->y = b.x + 1 – 9 + 1 = 10. Modificăm y din a
rez 3 10 0
*/


///4
struct Jucator
{
    char nume[20];
    int punctaj;
};


Jucator* creeazaJucator(const char nume[],int punctaj){

    Jucator* j= new Jucator;
    strcpy(j->nume ,nume);
    j->punctaj=punctaj;

    return j;
}

Jucator* castigator(Jucator* a,Jucator* b){
    if(a->punctaj>=b->punctaj){
        return a;
    }else{
        return b;
    }
}




void rez4(){
    Jucator* a=creeazaJucator("Ana",12);
    Jucator* b=creeazaJucator("Ion",15);
    Jucator* c=castigator(a,b);
    cout<<"Castigator: "<<c->nume<<endl;
    cout<<a->nume<<" "<<a->punctaj <<endl;
    cout<<b->nume<<" "<<b->punctaj <<endl;



}



///5
struct Produs
{
    char nume[20];
    int pret;
    int bucati;
};

int valoareProdus(Produs* p)
{
    return p->pret * p->bucati;
}
int valoareStoc(Produs v[], int n)
{
    int suma = 0;

    for (int i = 0; i < n; i++)
    {
        suma = suma + valoareProdus(&v[i]);
    }

    return suma;
}


void rez5(){
     int n = 3;
    Produs* v = new Produs[n];

    strcpy(v[0].nume, "pix");
    v[0].pret = 3;
    v[0].bucati = 10;

    strcpy(v[1].nume, "caiet");
    v[1].pret = 7;
    v[1].bucati = 4;

    strcpy(v[2].nume, "rigla");
    v[2].pret = 5;
    v[2].bucati = 2;

    cout << valoareStoc(v, n);

    delete[] v;
}


///6
/*
struct Elev6
{
    char nume[30];
    int nota;
};
*/

Elev6* celMaiSlab(Elev6 v[], int n){
    Elev6* p=&v[0];
    for(int i=0;i<n;i++){
        if(v[i].nota<p->nota){
            p=&v[i];
        }
    }
    return p;
}


void rez6(){
    int n=4;
    Elev6* v=new Elev6[n];


    strcpy(v[0].nume,"Ana");
    v[0].nota=7;

    strcpy(v[1].nume,"Bob");
    v[1].nota=9;

    strcpy(v[2].nume,"Cri");
    v[2].nota = 4;

    strcpy(v[3].nume,"Dan");
    v[3].nota=9;

    for(int i=0;i<3;i++){
        Elev6* p =celMaiSlab(v,n);
        p->nota=p->nota+2;
        cout<<"restante: "<<p->nume<<" "<<p->nota<<endl;
    }


    for(int i=0;i<n;i++){
        cout<<v[i].nume<<" "<<v[i].nota<<" | ";
    }

     delete v;
}


///7

struct Elev6
{
    char nume[30];
    int nota;
};



Elev6* adaugaElev(Elev6 *v ,int&n,char nume[],int nota){
    Elev6 * nou=new Elev[n+1];

    for(int i=0;i<n;i++){
        nou[i]=v[i];
    }

    strcpy(nou[n].nume,nume);
    nou[n].nota=nota;
    delete nou;
    n++;
    return nou;
}


void rez7(){
    int n=0;
    v=adaugaElev(v,n,"Ana",7);
    v=adaugaElev(v,n,"Bob",9);
    v=adaugaElev(v,n,"Cri",4);

    cout<<n<<" elevi: ";


}






#endif // EXERCITI-POINTER-DINAMICA_H_INCLUDED
