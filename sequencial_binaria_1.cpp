#include <iostream>
#include <chrono>

void exemplo(){
    for(int i=o; i<100000000; i++){
        //função dummy, o que significa?
    }
    
}

int main(){

    //função para marcar o tempo de inicio da execução
    auto inicio = std::chrono::high_resolution_clock::now();

    //chamando a função a ser medida
    exemplo();

    //marcando o tempo final da execução
    auto fim = std::chrono::high_resolution_clock::now();

    //declarando que o tempo será o fim menos o início no formato double
    std::chrono::duration<double> duracao = fim - inicio;
    std::cout <<"Tempo de duração: " << duracao.count() << " segundos\n";

    return 0;
}