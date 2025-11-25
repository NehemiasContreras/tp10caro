#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Empleado {
private:
    string nombre;
    float salario;
    string depto;

public:
    Empleado(string n, float s, string d) {
        nombre = n;
        salario = s;
        depto = d;
    }

    float getSalario() const { return salario; }

    void mostrar() const {
        cout << nombre << " - $" << salario << " - " << depto << endl;
    }
};

bool ordenarSalario(const Empleado &a, const Empleado &b) {
    return a.getSalario() > b.getSalario();
}

int main() {
    vector<Empleado> emp;
    string n, d;
    float s;
    int cant;

    cout << "Cantidad de empleados: ";
    cin >> cant;

    for(int i=0;i<cant;i++) {
        cout << "Nombre: "; cin >> n;
        cout << "Salario: "; cin >> s;
        cout << "Departamento: "; cin >> d;
        emp.push_back(Empleado(n, s, d));
    }

    sort(emp.begin(), emp.end(), ordenarSalario);

    cout << "Empleados ordenados por salario (mayor a menor):";
    for(int i=0;i<emp.size();i++)
        emp[i].mostrar();

    return 0;
}

