#include <iostream>
#include <vector>
using namespace std;

class Alumno {
private:
    string nombre;
    double nota1;
    double nota2;
    double nota3;

public:
    Alumno(string n, double a, double b, double c) {
        nombre = n;
        nota1 = a;
        nota2 = b;
        nota3 = c;
    }

    void mostrar() {
        cout << "Nombre: " << nombre << endl;
        cout << "Nota 1: " << nota1 << endl;
        cout << "Nota 2: " << nota2 << endl;
        cout << "Nota 3: " << nota3 << endl;
        cout << "---------------------------\n";
    }
};

int main() {
    vector<Alumno> alumnos;
    string nombre;
    double n1, n2, n3;
    int cantidad;

    cout << "Ingrese la cantidad de alumnos: ";
    cin >> cantidad;

    for(int i=0; i<cantidad; i++) {
        cout << "Nombre: ";
        cin >> nombre;
        cout << "Nota 1: ";
        cin >> n1;
        cout << "Nota 2: ";
        cin >> n2;
        cout << "Nota 3: ";
        cin >> n3;

        alumnos.push_back(Alumno(nombre, n1, n2, n3));
    }

    cout << "\nDATOS DE LOS ALUMNOS\n";
    for(int i=0; i<alumnos.size(); i++)
        alumnos[i].mostrar();

    return 0;
}

