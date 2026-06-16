#include <iostream>
using namespace std;

int multRecursiva(int numero1, int numero2,  int acumulador){
    if(numero2 == 0){
        return acumulador;
    }else{
        return multRecursiva(numero1, numero2-1, acumulador + numero1);
    }
}

int main()
{
    std::cout<<"Recursão de cauda: Multiplicação" << endl;

    int numero1 = 3;
    int numero2 = 4;
    cout << "Multiplicação de " <<numero1<< " vezes " <<numero2<< " = " << multRecursiva(numero1, numero2, 0) << endl;

    return 0;
}