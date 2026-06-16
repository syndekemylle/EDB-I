#include <iostream>
using namespace std;

int somaRecursiva(int numero, int acumulador){
        if (numero == 0){
            return acumulador;
        } else{
            return somaRecursiva(numero-1, acumulador+numero);
        }
    }

int main()
{
    std::cout<<"Recurção de Cauda: Soma" << endl;;
    
    int numero = 10;
    
    cout << "Soma de 1 até " <<numero<< " = " <<somaRecursiva(numero, 0) << endl;

    return 0;
}