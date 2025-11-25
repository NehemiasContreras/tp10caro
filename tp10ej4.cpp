#include <iostream>
#include <vector>
using namespace std;

class CuentaBancaria {
private:
    int numero;
    string titular;
    float saldo;

public:
    CuentaBancaria(int n, string t, float s) {
        numero = n;
        titular = t;
        saldo = s;
    }

    int getNumero() { return numero; }

    void depositar(float m) { saldo += m; }
    void retirar(float m) { if(m <= saldo) saldo -= m; }

    void mostrar() {
        cout << "Numero de cuenta: " << numero << endl;
        cout << "Titular: " << titular << endl;
        cout << "Saldo: " << saldo << endl;
        cout << "--------------------------\n";
    }
};

int main() {
    vector<CuentaBancaria> cuentas;
    int cant, num;
    string tit;
    float saldo;

    cout << "Cantidad de cuentas: ";
    cin >> cant;

    for(int i=0;i<cant;i++) {
        cout << "Numero: ";
        cin >> num;
        cout << "Titular: ";
        cin >> tit;
        cout << "Saldo inicial: ";
        cin >> saldo;

        cuentas.push_back(CuentaBancaria(num, tit, saldo));
    }

    cout << "Cuentas cargadas:";
    for(int i=0;i<cuentas.size();i++)
        cuentas[i].mostrar();

    int buscar;
    cout << "Ingrese numero de cuenta para operar: ";
    cin >> buscar;

    for(int i=0;i<cuentas.size();i++) {
        if(cuentas[i].getNumero() == buscar) {
            int op; float monto;
            cout << "1-Depositarn2-RetirarOpcion: ";
            cin >> op;
            cout << "Monto: ";
            cin >> monto;

            if(op==1) cuentas[i].depositar(monto);
            else cuentas[i].retirar(monto);

            cout << "Nuevo estado de la cuenta:";
            cuentas[i].mostrar();
        }
    }

    return 0;
}

