#include<iostream>
#include<iomanip>
using namespace std;
int main(){
    int quant;
    double valor, preco, dinheiro,troco;
    cout<<"Qual o preço do produto"<<endl;
    cin>>preco>> endl;
    cout<<"Qual a quantidade do produto"<< endl;
    cin>>quant>>endl;
    valor= preco*quant
    cout<<"Qual foi o valor dado pelo cliente:"<<endl;
    troco=quant*preco;
    cout<<"O seu troco é: "<< troco<< endl;
    if(dinheiro<valor){
        cout<<"Saldo insuficiente"<< endl;
    }
    else{
        cout<<"Compra aprovada"<<endl;
    }
    
    return 0;

}