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

void cifraMaxima3(int n, int *maxim, int *nr)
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
    cifraMaxima3(n,&maxim,&nr);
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
void interschimbaRef6(int &a, int &b){
    int aux=a;
    a=b;
    b=aux;
}

void ordoneazaTrei(int &a, int &b, int &c){
    if(a>b){
        interschimbaRef6(a,b);
    }
    if(a>c){
        interschimbaRef6(a,c);
    }
    if(b>c){
        interschimbaRef6(b,c);
    }
}

void rezolvare6(){
    int n=739;
    int a=n/100, b=n/10%10, c=n%10;

    ordoneazaTrei(a,b,c);

    cout<<"mic = "<<a<<b<<c;
    cout<<" mare = "<<c<<b<<a;
}

///7

/*
7.Statistică pe vector
Funcția statisticaVector primește un vector și numărul de elemente. Prin doi pointeri scrie câte
numere au suma cifrelor pară și poziția numărului cu cea mai mare sumă a cifrelor (primul, dacă
sunt mai multe). Suma cifrelor o calculezi cu sumaProdus de la exercițiul 2 din această fișă.
în main: {123, 45, 99, 10}
suma para = 2 pozitia = 2
*/

void statisticaVEctor(int v[],int n,int *nr,int *poz){
    *nr=0;
    int maxim=0;
    int suma,produs;
    for(int i=0;i<n;i++){
        sumaProdus(v[i],suma,produs);
        if(suma%2==0){
            *nr=*nr+1;
        }
        if(suma>maxim){
            maxim=suma;
            *poz=i;
        }
    }
}


void rezolvare7(){
    int v[]={123, 45, 99, 10};
    int nr,poz;
    statisticaVEctor(v,4,&nr,&poz);
    cout<<"suma para = "<<nr<<"pozitia = "<<poz;
}

///8
/*
8. Cifre comune
Funcția cifreComune primește două numere. Prin referință scrie câte cifre distincte apar în
amândouă și care e cea mai mare dintre ele. Dacă nu au nicio cifră comună, cea mai mare e -1.
în main: 12345 și 5310, apoi 246 și 135
comune = 3 maxima = 5
comune = 0 maxima = -1
*/

void cifreComune(int a,int b,int &nr,int &maxim){
    nr=0;
    maxim=-1;
    int f1[10]={0};
    int f2[10]={0};
    if(a==0){
        f1[0]=1;
    }
    if(b==0){
        f2[0]=1;
    }

    while(a!=0){
        int c=a%10;
        f1[c]++;
        a/=10;
    }
    while(b!=0){
        int c=b%10;
        f2[c]++;
        b/=10;
    }
    for(int i=0;i<10;i++){
        if(f1[i]>0&&f2[i]>0){
            nr++;
            maxim=i;
        }
    }
}


void rezolvare8(){
    int a=12345;
    int b=5310;
    int nr,maxim;
    cifreComune(a,b,nr,maxim);
    cout<<"comune = "<<nr<<" maxim = "<<maxim;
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
void rezolvare1_2(){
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

void rezolvare2_2(){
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

    while(n>=10){
        int c1=n%10;
        int c2=n/10%10;
        if(c1==c2){
            *nr=*nr+1;
        }
        else{
            *toate=0;
        }
        n/=10;

    }
}

void rezolvare3_2(){
    int n=777;
    int nr,toate;
    vecineEgale(n,&nr,&toate);
    cout<<"perechi = "<<nr<<" toate = "<<toate<<endl;

    n=1122233;
    vecineEgale(n,&nr,&toate);
    cout<<"perechi = "<<nr<<" toate = "<<toate;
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

void rezolvare4_2(){
    int n=123456;
    int st,dr;
    imparteInDoua(n,&st,&dr);
    cout<<"stanga = "<<st<<" dreapta = "<<dr;
}


///5

void dubleazaCifra(int&n,int cifra,int *nr){
    *nr=0;
    int nou=0;
    int p=1;
    while(n!=0){
        int c=n%10;
        if(c==cifra){
            nou=nou+c*11*p;
            p=p*100;
            *nr=*nr+2;
        }
        else{
            nou=nou+c*p;
            p=p*10;
            *nr=*nr+1;
        }
        n/=10;
    }
    n=nou;
}

void rezolvare5_2(){
    int n=1213;
    int cifra=1;
    int nr;
    dubleazaCifra(n,cifra,&nr);
    cout<<"n= "<<n<<" cifre = "<<nr;
}



///6
void cifreDescrescator(int &n,int*nr){
    int f[10]={0};
    int v[20];
    int k=0;
    *nr=0;
    if(n==0){
        f[0]=1;
    }
    while(n!=0){
        int c=n%10;
        v[k]=c;
        k++;
        f[c]++;
        n/=10;
    }

    for(int i=0;i<10;i++){
        if(f[i]>0){
            *nr=*nr+1;
        }
    }
    for(int i=0;i<k-1;i++){
       for(int j=i+1;j<k;j++){
          if(v[i]<v[j]){
            int aux=v[i];
            v[i]=v[j];
            v[j]=aux;
          }
       }
    }

    for(int i=0;i<k;i++){
        n=n*10+v[i];
    }
}


void rezolvare6_2(){
    int n=3307;
    int nr;
    cifreDescrescator(n,&nr);
    cout<<"n = "<<n<<" distincte = "<<nr;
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

void ordoneazaDupaSuma(int v[],int n){
    int s1,s2;
    for(int i=0;i<n-1;i++){
        for(int j=i+1;j<n;j++){
            sumaCifrelor(v[i],s1);
            sumaCifrelor(v[j],s2);
            if(s1>s2){
                interschimbaRef6(v[i],v[j]);
            }
        }
    }
}

void rezolvare7_2(){
    int v[]={91, 12, 300, 45};
    int n=4;
    ordoneazaDupaSuma(v,n);
    for(int i=0;i<n;i++){
        cout<<v[i]<<" ";
    }
}

///8






#endif // RECAPITULARE1-4_H_INCLUDED
