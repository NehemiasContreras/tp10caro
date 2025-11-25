#include <iostream>
#include <vector>
using namespace std;

class Rectangulo {
private:
    float base;
    float altura;

public:
    Rectangulo(float b, float h) {
        base = b;
        altura = h;
    }

    float area() { return base * altura; }
    float perimetro() { return 2 * (base + altura); }

    void mostrar() {
        cout << "Base: " << base << " - Altura: " << altura << endl;
        cout << "Area: " << area() << endl;
        cout << "Perimetro: " << perimetro() << endl;
        cout << "------------------------\n";
    }
};

int main() {
    vector<Rectangulo> rects;
    float b, h;
    int cant;

    cout << "Cantidad de rectangulos: ";
    cin >> cant;

    for(int i=0;i<cant;i++) {
        cout << "Base: ";
        cin >> b;
        cout << "Altura: ";
        cin >> h;
        rects.push_back(Rectangulo(b, h));
    }

    cout << "DATOS DE LOS RECTANGULOS";
    for(int i=0;i<rects.size();i++)
        rects[i].mostrar();

    return 0;
}

