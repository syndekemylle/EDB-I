#include <iostream>
using namespace std;

int fatRecursao(int numero, int acumulador = 1){
    if(numero == 0){
        return acumulador;
    }else{
        return fatRecursao(numero-1, numero*acumulador);
    }
}
    
int main()
{
    std::cout<<"Recursão de cauda: Fatoração"<<endl;

    int numero = 3;
    cout << "A fatoração de " <<numero<< " = " <<fatRecursao(numero);
    
    return 0;
}