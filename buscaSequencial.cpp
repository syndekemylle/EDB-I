#include <iostream>
using namespace std;

int buscaSequencial(int vetor[], int tamanho, int chave){
    for(int i = 0; i < tamanho; i++){
        if(vetor[i] == chave){
            return i; //retorna o índice onde encontrou
        }
    }
    return -1; //não encontrou
}

int main(){

    int vetor[10] = {2, 4, 6, 8, 10, 12, 14, 16, 18, 20};
    int tamanho = 10; //dá para usar o (int tamanho = sizeof(vetor) / sizeof(vetor[0]);)
    int chave = 1;

    int resultado = buscaSequencial(vetor, tamanho, chave);

    if(resultado != -1){
        cout << "Elemento encontrado no indice: " << resultado << endl;
    }else{
        cout << "Elemento nao encontrado." << endl;
    }

    return 0;
}