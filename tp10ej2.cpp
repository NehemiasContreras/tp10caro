#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Persona {
private:
    string nombre;
    int edad;

public:
    Persona(string n, int e) {
        nombre = n;
        edad = e;
    }

    int getEdad() const { return edad; }

    void mostrar() const {
        cout << nombre << " - " << edad << " años" << endl;
    }
};

bool ordenarPorEdad(const Persona &a, const Persona &b) {
    return a.getEdad() < b.getEdad();
}

int main() {
    vector<Persona> personas;
    string nombre;
    int edad, cant;

    cout << "Ingrese cantidad de personas: ";
    cin >> cant;

    for(int i=0;i<cant;i++) {
        cout << "Nombre: ";
        cin >> nombre;
        cout << "Edad: ";
        cin >> edad;

        personas.push_back(Persona(nombre, edad));
    }

    sort(personas.begin(), personas.end(), ordenarPorEdad);

    cout << "\nPersonas ordenadas por edad:\n";
    for(int i=0;i<personas.size();i++)
        personas[i].mostrar();

    return 0;
}

