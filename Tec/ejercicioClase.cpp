#include<iostream>
using namespace std;

class Cnumero{
public :
int numero = 10;
};

void fibonacci(Cnumero numero, int n){
    int a=0, b=1, c;

    if(n >=1)cout<<a<<" ";
    if(n >=2)cout<<b<<" ";

    cout<<"Serie Fibonacci hasta "<<n<< " terminos:\n";
    for(int i=3; i<=n; i++){
        c=a+b;
        cout<<c<<" ";
        a=b;
        b=c;
    }
    cout<<endl;
}

void factorial(Cnumero numero){
    long long resultado=1;
    for(int i = 1;i <= numero;i++){
        resultado *= i;
    }
    cout<<"El factorial de "<<numero<<" es: "<<resultado<<endl;
}

void sumatoria(Cnumero numero){
    int suma=0;
    for(int i=1;i<=numero;i++){
        suma+=i;
    }
    cout<<"La sumatoria hasta "<<numero<<" es: "<<suma<<endl;
}
int main(){
    sumatoria();
    factorial();
    //fibonacci( numero.numero);
}