#include <iostream>
using namespace std;

int soma(int numero){
    if(numero == 0){
        return 0;
    }else{
        return numero + soma(numero-1);
    }
}
    
int main()
{
    std::cout<<"Recursão: Soma"<<endl;

    int numero = 3;
    cout << "A soma dos valores de 1 até " <<numero<< " = " <<soma(numero);
    
    return 0;
}