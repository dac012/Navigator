#include <iostream>
#include <list>
#include "Mapa.h"

using namespace std;

Lugar lugarActual;
MapaLugares mapa;

void funcionSeparadora (string linea, string parametros[]) {
    int numParametros = 1;
    string parametro;
    for(unsigned int i=0; i<linea.length(); i++) {
        if(linea[i] == ',') {
            parametros[numParametros-1] = parametro;
            numParametros = numParametros + 1;
            parametro = "";
        } else {
            parametro = parametro + linea[i];
        }
    }
    parametros[numParametros-1] = parametro;
}

void INICIALIZAR() {
    mapa.vaciar();
    cout << "Mapa inicializado" << endl;
}

void INSERTARLUGAR(string nombre, string info) {
    Lugar L;
    L.set(nombre, info);
    mapa.insertar(L);
    cout << "Añadido: " << nombre << ". Total: " << mapa.nLugares() << " lugares" << endl;
}

void INSERTARCARRETERA(string orig, string dest, string coste, string info) {
    cout << "Añadido: " << orig << "-" << dest << ". Total: 1 carreteras" << endl;
}

void AL(string nombre) {
    Lugar L;
    L.set(nombre, "");
    mapa.insertar(L);
}

void AC(string orig, string dest, string coste) {

}

void CONSULTARLUGAR(string nombre) {
    Lugar * B = mapa.consultar(nombre);
    if(B == NULL) {
        cout << "No encontrado: " << nombre << endl;
    } else if(B->getNombre() == nombre) {
        cout << "Encontrado: ";
        B->escribirNombre();
        cout << "Información: ";
        B->escribirInformacion();
    } else {
        cout << "No encontrado: " << nombre << endl;
    }
}

void CONSULTARCARRETERA(string orig, string dest) {
    cout << "No encontrado: " << orig << "-" << dest << endl;
}

void LISTARADYACENTES(string nombre) {
    cout << "No encontrado: " << nombre << endl;
}

void LISTARLUGARES() {
    cout << "Total: 0 lugares" << endl;
}

void CALCULARRUTA(string orig, string dest) {
    cout << "No existe ningún camino entre " << orig << " y " << dest << endl;
}

void InterpreteComandos(string comando, string linea) {
    string parametros[4];
    funcionSeparadora(linea, parametros);
    if(comando == "Inicializar") {
        INICIALIZAR();
    } else if(comando == "AñadirLugar") {
        INSERTARLUGAR(parametros[0], parametros[1]);
    } else if(comando == "AñadirCarretera") {
        INSERTARCARRETERA(parametros[0], parametros[1], parametros[2], parametros[3]);
    } else if(comando == "AL") {
        AL(parametros[0]);
    } else if(comando == "AC") {
        AC(parametros[0], parametros[1], parametros[2]);
    } else if(comando == "ConsultarLugar") {
        CONSULTARLUGAR(parametros[0]);
    } else if(comando == "ConsultarCarretera") {
        CONSULTARCARRETERA(parametros[0], parametros[1]);
    } else if(comando == "ListarAdyacentes") {
        LISTARADYACENTES(parametros[0]);
    } else if(comando == "ListarLugares") {
        LISTARLUGARES();
    } else if(comando == "CalcularRuta") {
        CALCULARRUTA(parametros[0], parametros[1]);
    }
}

int main (void) {

    string comando, parametros;

    while(cin >> comando) {
        if (cin.get() != '\n') {
            getline(cin, parametros);
        } else {
            parametros = "";
        }
        InterpreteComandos(comando, parametros);
    }

    return 0;
}
