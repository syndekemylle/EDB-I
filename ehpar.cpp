#include <iostream>
using namespace std;

bool ehpar(int n){
    return n%2 == 0;
}

int main(){
    int numero;

    cout << "Digite um número: " << endl;
    cin >> numero;

    cout << ehpar(numero);

    return 0;
}