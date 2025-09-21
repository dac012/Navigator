#include "Mapa.h"

using namespace std;

MapaLugares::MapaLugares() {

}

void MapaLugares::vaciar() {
    tabla.vacia();
}

void MapaLugares::insertar(Lugar L) {
    tabla.insertar(L);
}

Lugar * MapaLugares::consultar(string nombre) {
    return tabla.consultar(nombre);
}
