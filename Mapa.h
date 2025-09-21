#ifndef MAPA_H_INCLUDED
#define MAPA_H_INCLUDED

#include <iostream>
#include <list>
#include "TablaHash.h"

using namespace std;

class MapaLugares {
private:
    TablaHash tabla;
public:
    MapaLugares();
    void vaciar();
    void insertar(Lugar L);
    Lugar * consultar(string nombre);
    int nLugares(void) {
        return tabla.nTotal();
    }
};

#endif // MAPA_H_INCLUDED
