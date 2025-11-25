#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Libro {
private:
    string titulo;
    string autor;
    int anio;

public:
    Libro(string t, string a, int y) {
        titulo = t;
        autor = a;
        anio = y;
    }

    int getAnio() const { return anio; }

    void mostrar() const {
        cout << titulo << " - " << autor << " - " << anio << endl;
    }
};

bool ordenarAnio(const Libro &a, const Libro &b) {
    return a.getAnio() < b.getAnio();
}

int main() {
    vector<Libro> libros;
    string t, a;
    int y, cant;

    cout << "Cantidad de libros: ";
    cin >> cant;

    for(int i=0;i<cant;i++) {
        cout << "Titulo: "; cin >> t;
        cout << "Autor: "; cin >> a;
        cout << "Año: "; cin >> y;

        libros.push_back(Libro(t, a, y));
    }

    sort(libros.begin(), libros.end(), ordenarAnio);

    cout << "Libros ordenados por año:";
    for(int i=0;i<libros.size();i++)
        libros[i].mostrar();

    return 0;
}

