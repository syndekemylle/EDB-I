#include <iostream>
using namespace std;

int multiplicacao(int numero1, int numero2){
    if(numero2 == 0){
        return 0;
    }else{
        return numero1 + multiplicacao(numero1, numero2-1);
    }
}
    
int main()
{
    std::cout<<"Recursão: Multiplicação"<<endl;

    int numero1 = 3;
    int numero2 = 4;
    cout << "A multiplicação de " <<numero1<< " vezes " <<numero2<< " = " <<multiplicacao(numero1, numero2);
    
    return 0;
}