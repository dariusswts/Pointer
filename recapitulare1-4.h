#ifndef RECAPITULARE1-4_H_INCLUDED
#define RECAPITULARE1-4_H_INCLUDED
#include <iostream>
using namespace std;


///1
/*
1. Pare și impare
Funcția numaraParitate primește un număr și scrie, prin doi pointeri, câte cifre pare și câte cifre
impare are
*/

void numaraParitate(int n,int*pare,int*impare){
    *pare=0;
    *impare=0;
    while(n!=0){
        int c=n%10;
        if(c%2==0){
            *pare=*pare+1;
        }
        else{
            *impare=*impare+1;
        }
        n/=10;
    }
}

void rezolvare1(){
    int n=4985;
    int pare,impare;
    numaraParitate(n,&pare,&impare);
    cout<<"pare= "<<pare<<" impare= "<<impare<<endl;
}

///2
/*
2. Suma și produsul cifrelor
Funcția sumaProdus primește un număr și scrie suma și produsul cifrelor lui în două variabile din
main, primite prin referință.
în main: 234
suma = 9 produs = 24
*/


void sumaProdus(int n,int &suma,int &produs){
    suma=0;
    produs=1;
    while(n!=0){
        int c=n%10;
        suma=suma+c;
        produs=produs*c;
        n/=10;
    }
}

void rezolvare2(){
    int n=234;
    int suma,produs;
    sumaProdus(n,suma,produs);
    cout<<"suma = "<<suma<<" produs = "<<produs;
}

/*
3. Cifra maximă
Funcția cifraMaxima primește un număr și scrie, prin pointeri, cea mai mare cifră și de câte ori
apare.
*/

oid cifraMaxima(int n, int *maxim, int *nr)
{
    *maxim=-1;
    *nr=0;
    if(n==0){
        *maxim=0;
        *nr=1;
    }
    while(n!=0)
    {
        int c=n%10;
        if(c>*maxim){
            *maxim=c;
            *nr=1;
        }
        else if(c==*maxim){
            (*nr)++;
        }
        n=n/10;
    }
}

void rezolvare3(){
    int n=59395, maxim, nr;
    cifraMaxima(n,&maxim,&nr);
    cout<<"maxima = "<<maxim<<" apare = "<<nr;
}


///4
void scoateCifra(int &n, int cifra, int *nr){
    int nou=0, p=1;
    *nr=0;
    if(n==0 && cifra==0){
        *nr=1;
    }
    while(n!=0){
        int c=n%10;
        if(c==cifra){
            (*nr)++;
        }
        else{
            nou=nou+c*p;
            p=p*10;
        }
        n=n/10;
    }
    n=nou;
}

void rezolvare4(){
    int n=120324, cifra=2, nr;
    scoateCifra(n,cifra,&nr);
    cout<<"n = "<<n<<" scoase = "<<nr;
}

///5
void oglindeste(int &n, int *p){
    int a=n, ogl=0;

    while(a!=0){
        ogl=ogl*10+a%10;
        a=a/10;
    }

    *p=0;
    if(n==ogl){
        *p=1;
    }

    n=ogl;
}
void rezolvare5(){
    int n=1230, p;
    oglindeste(n,&p);
    cout<<"n = "<<n<<" palindrom = "<<p<<endl;

    n=1221;
    oglindeste(n,&p);
    cout<<"n = "<<n<<" palindrom = "<<p;
}


///6
void interschimbaRef(int &a, int &b){
    int aux=a;
    a=b;
    b=aux;
}

void ordoneazaTrei(int &a, int &b, int &c){
    if(a>b){
        interschimbaRef(a,b);
    }
    if(a>c){
        interschimbaRef(a,c);
    }
    if(b>c){
        interschimbaRef(b,c);
    }
}

void rezolvare6(){
    int n=739;
    int a=n/100, b=n/10%10, c=n%10;

    ordoneazaTrei(a,b,c);

    cout<<"mic = "<<a<<b<<c;
    cout<<" mare = "<<c<<b<<a;
}


//////////////////////////////////////////// fisa 2

///1
void cifreDivizibile3(int n, int *nr, int *s){
    *nr=0;
    *s=0;

    do{
        if(n%10%3==0){
            (*nr)++;
            *s=*s+n%10;
        }
        n=n/10;
    }while(n!=0);
}
void rezolvare1(){
    int n=3691, nr, s;
    cifreDivizibile3(n,&nr,&s);
    cout<<"cate = "<<nr<<" suma = "<<s;
}



///2

void mediaCifrelor(int n,int &nr,double &media){
    nr=0;
    double suma=0;

    if(n==0){
        nr=1;
    }

    while(n!=0){
        int c=n%10;
        suma=suma+c;
        nr++;
        n/=10;
    }
    media=suma/nr;
}

void rezolvare2(){
    int n=1234;
    int nr;
    double media;
    mediaCifrelor(n,nr,media);
    cout<<"cifre = "<<nr<<" media = "<<media;
}
///3
void vecineEgale(int n,int*nr,int*toate){
    *nr=0;
    *toate=1;

    while(n>=10){}
}

///4
void imparteInDoua(int n,int*st,int*dr){
    int a=n;
    int p=1;

    while(a!=0){
        p=p*10;
        a/=100;
    }

    *st=n/p;
    *dr=n%p;
}

void rezolvare4(){
    int n=123456;
    int st,dr;
    imparteInDoua(n,&st,&dr);
    cout<<"stanga = "<<st<<" dreapta = "<<dr;
}

///6
void cifreDescrescator(int &n,int*nr){
    int v[10]={0};
    *nr=0;
}


///7
void sumaCifrelor(int n,int &suma){
    suma=0;

    while(n!=0){
        int c=n%10;
        suma=suma+c;
        n/=10;
    }
}




#endif // RECAPITULARE1-4_H_INCLUDED
