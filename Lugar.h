#ifndef LUGAR_H_INCLUDED
#define LUGAR_H_INCLUDED

using namespace std;

class Lugar {
private:
    string nombre;
    string informacion;
public:
    void set(string nom, string inf) {
        nombre = nom;
        informacion = inf;
    }
    string getNombre() {
        return nombre;
    }
    string getInformacion() {
        return informacion;
    }
    void escribirNombre() {
        cout << nombre << endl;
    }
    void escribirInformacion() {
        cout << informacion << endl;
    }
};

#endif // LUGAR_H_INCLUDED
