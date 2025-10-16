#include<iostream>
using namespace std;
int main(){
    int A, B, C
    cout<<"Quais são os três numeros:"<< endl;
    cin>> A>>B>>C;
    if(A<B && C<B){
        cout<<"O valor de B e maior"<< endl;
    }
     else if(B<A && C<A){
        cout<<"O valor de A e maior"<< endl;
     }
     else{
        cout<<"O valor de C e maior";
     }
     return 0;
}