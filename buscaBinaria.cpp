#include <iostream>
using namespace std;

int buscaBinaria(int vetor[], int tamanho, int chave){
    int inicio = 0, fim = tamanho - 1;
    while(inicio <= fim){
        int meio = (inicio + fim) /2;
        if(vetor[meio] == chave){
            return meio; //Encontrou
        }else if(vetor[meio] < chave){
            inicio = meio + 1; //Descarta metade esquerda
        }else{
            fim = meio - 1; //Descarta metade
        }
    }
    return -1; //Não encontrado
}

int main(){
    //exemplo em que o vetor já está ordenado
    int vetor[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    int tamanho = 10;
    int chave = 1;

    int resultado = buscaBinaria(vetor, tamanho, chave);

    if(resultado != -1){
        cout << "Elemento encontrado no indice: " << resultado << endl;
    }else{
        cout << "Elemento nao encontrado." << endl;
    }

    return 0;
}