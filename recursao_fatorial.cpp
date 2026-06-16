#include <iostream>
using namespace std;

int fatoracao(int numero){
    if(numero == 0){
        return 1;
    }else{
        return numero * fatoracao(numero-1);
    }
}
    
int main()
{
    std::cout<<"Recursão: Fatoração"<<endl;

    int numero = 3;
    cout << "A fatoração de " <<numero<< " = " <<fatoracao(numero);
    
    return 0;
}