#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "busca.h"

#define TAMANHO 1000000

int main() {
    clock_t inicio_tempo, final_tempo;
    int vetor[TAMANHO];

    // Vetor Aleatório
    printf("[");
    for(int i =0; i< TAMANHO; i++){
        vetor[i] = rand() % TAMANHO;
        printf("%i, ", vetor[i]);
    }
    printf("]\n");

    // Primeiro e ultimo elemento do vetor
    printf("Primeiro = %i, Ultimo = %i\n", vetor[0], vetor[TAMANHO-1]);

    // Busca Sequencial
    int valor;
    printf("Entre com um numero para buscar sequencial: ");
    scanf("%i", &valor);
    inicio_tempo = clock();
    int achou = busca_sequencial(vetor, TAMANHO, valor);
    final_tempo = clock();
    double tempo_gasto = (double)(final_tempo - inicio_tempo) / CLOCKS_PER_SEC;

    // Resultado da busca
    if(achou != -1){
        printf("Valor encontrado na posicao: %i\n", achou);
    }else{
        printf("Valor nao encontrado\n");
    }
    printf("Tempo gasto: %f segundos\n", tempo_gasto);

    return 0;
}

// Copilar: gcc busca.c testa_busca_sequencial.c -lm -o busca_sequencial.out
// Executar: ./busca_sequencial.out