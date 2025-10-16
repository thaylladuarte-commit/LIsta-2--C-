#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    char escala;
    double temperatura, conversao;
    
    cout << "Voce vai digitar a temperatura em qual escala (C/F)? ";
    cin >> escala;
    
    if (escala == 'F' || escala == 'f') {
        cout << "Qual temperatura em Fahrenheit: ";
        cin >> temperatura;
        conversao = (5.0 / 9.0) * (temperatura - 32.0);
        cout << fixed << setprecision(2);
        cout << "Temperatura em Celsius é: " << conversao << endl;
    } else if (escala == 'C' || escala == 'c') {
        cout << "Qual temperatura em Celsius: ";
        cin >> temperatura;
        conversao = (temperatura * 9.0 / 5.0) + 32.0;
        cout << fixed << setprecision(2);
        cout << "Temperatura em Fahrenheit é: " << conversao << endl;
    } else {
        cout << "Escala invalida!" << endl;
    }
    
    return 0;
}