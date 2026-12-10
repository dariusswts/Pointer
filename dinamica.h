#ifndef DINAMICA_H_INCLUDED
#define DINAMICA_H_INCLUDED
#include <iostream>
using namespace std;



///8.7
void creste(int* p) {
*p = *p + 10;
}

void rezolvare8_7(){
    int* a = new int;
    *a = 1;
    creste(a);
    creste(a);
    cout << *a;
    delete a;
}


#endif // DINAMICA_H_INCLUDED
