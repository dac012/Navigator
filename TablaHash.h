#ifndef TABLAHASH_H_INCLUDED
#define TABLAHASH_H_INCLUDED

#include <list>
#include <iostream>
#include "Lugar.h"

#define TAM 100

using namespace std;

class TablaHash {
private:
    list<Lugar> T[TAM];
    int nElem;
    int funcionDispersion(string n);
public:
    TablaHash();
    void insertar(Lugar L);
    Lugar * consultar(string nombre);
    void vacia(void);
    int nTotal(void) {
        return nElem;
    }
};

#endif // TABLAHASH_H_INCLUDED
