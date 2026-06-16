#include <iostream>
using namespace std;

int buscaBinariaRecursiva(int vetor[], int inicio, int fim, int chave){
    if(inicio > fim){
        return -1; //Caso base: chave não encontrada
    }

    // Evita overflow e é mais seguro
    int meio = inicio + (fim - inicio) / 2;

    if(vetor[meio] == chave){
        return meio; 
        //Caso base: chave encontrada
    }else if(vetor[meio] < chave){
        return buscaBinariaRecursiva(vetor, meio + 1, fim, chave);
        //busca na metade direita
    }else{
        return buscaBinariaRecursiva(vetor, inicio, meio-1, chave);
        //busca na metade esquerda
    }
}

int main(){
    int vetor[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    int inicio = 0;
    int fim = 9;
    int chave = 1;

    int resultado = buscaBinariaRecursiva(vetor, inicio, fim, chave);

    if(resultado != -1){
        cout << "Elemento encontrado no indice: " << resultado << endl;
    }else{
        cout << "Elemento nao encontrado." << endl;
    }

    return 0;
}