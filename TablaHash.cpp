#include "TablaHash.h"

using namespace std;

int TablaHash::funcionDispersion(string n) {
    int clave = 0;
    for(unsigned int i=0; i<n.size(); i++) {
        clave = clave + n[i];
    }
    if(clave<0) {
        clave = clave * -1;
    }
    return clave%TAM;
}

TablaHash::TablaHash() {
    nElem = 0;
}

void TablaHash::insertar(Lugar L) {
    int clave = funcionDispersion(L.getNombre());
    list<Lugar>::iterator itLista;
    itLista = T[clave].begin();
    while(itLista!=T[clave].end() && (*itLista).getNombre()!=L.getNombre()) {
        itLista++;
    }
    if(itLista==T[clave].end()) {
        T[clave].push_front(L);
        nElem = nElem + 1;
    } else if((*itLista).getInformacion()!=L.getInformacion()) {
        T[clave].erase(itLista);
        T[clave].push_front(L);
    }
}

Lugar * TablaHash::consultar(string nombre) {
    int clave = funcionDispersion(nombre);
    list<Lugar>::iterator itLista = T[clave].begin();
    while(itLista!=T[clave].end() && (*itLista).getNombre()!=nombre) {
        itLista++;
    }
    if(itLista!=T[clave].end()) {
        return &(*itLista);
    }
    return NULL;
}


void TablaHash::vacia(void) {
    for(int i=0; i<TAM; i++) {
        T[i].clear();
    }
    nElem = 0;
}
