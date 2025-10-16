#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    double nota1, nota2, media;
    media = 0;
    cout << "Qual a sua primeira nota:" << endl;
    cin >> nota1;
    cout << "Qual sua segunda nota:" << endl;
    cin >> nota2;
    media = (nota1 + nota2) / 2;
    if (media < 60)
    {
        cout << "REPROVADO" << endl;
    }
    else
    {
        cout << "APROVADO" << endl;
    }
    return 0;
}