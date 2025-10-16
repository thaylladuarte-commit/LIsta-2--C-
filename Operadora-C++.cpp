#include <iostream>
using namespace std;

int main() {
    int minutos;
    float valor;

    cout << "Digite a quantidade de minutos consumidos: ";
    cin >> minutos;

    if (minutos <= 100) {
        valor = 50.0;
    } else {
        valor = 50.0 + (minutos - 100) * 2.0;
    }

    cout << "Valor a ser pago: R$ " << valor << endl;

    return 0;
}
