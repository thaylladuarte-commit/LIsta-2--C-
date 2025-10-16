#include<iostream>
#include<cmath>
#include<iomanip>
using namespace std;

int main(){
    int a, b, c;
    double raiz1; raiz2, delta;
    cout<<"Qual o valor de A:"<< endl;
    cin >> a >> endl;
    cout<<"Qual o valor de B:"<< endl;
    cin>>b>>endl;
    cout<<"Qual o valor de C:"<< endl;
    cin>>c>> endl;
delta=(b*b)-4*a*c;
raiz1=(-b - sqrt(delta))/(2*a);
raiz2= (-b + sqrt(delta))/2*a;
if(delta>0){
    cout<<"As duas raizes são reais"<< endl;
    cout<<"A primeira raiz é: "<< raiz1 << endl;
    cout<<"A segunda raiz é: "<< raiz2 << endl;
}
else if(delta=0){
    cout<<"As duas raizes são reais e iguais"<< endl;
    cout<<"A raiz e:"<< raiz1 << endl;
  
}
else{
    cout<<"As duas raizes não são reais"
}

return 0;
}