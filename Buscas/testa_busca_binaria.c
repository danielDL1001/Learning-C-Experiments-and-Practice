#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "busca.h"

#define TAMANHO 10

int main() {
    clock_t inicio_tempo, final_tempo;
    int vetor[TAMANHO];

    // Vetor Aleatorio
    srand(time(NULL));
    printf("[");
    for(int i = 0; i < TAMANHO-1; i++){
        printf("%i, ", vetor[i]);
    }
    printf("%i]\n", vetor[TAMANHO-1]);

    // Ordenação com bubble sort
    bubble_sort(vetor, TAMANHO);
    printf("\nVetor ordenado:\n[");
    for(int i = 0; i < TAMANHO-1; i++){
        printf("%i, ", vetor[i]);
    }
    printf("%i]\n", vetor[TAMANHO-1]);

    // Primeiro e ultimo elemento do vetor
    printf("Primeiro = %i, Ultimo = %i\n", vetor[0], vetor[TAMANHO-1]);

    // Busca Binária
    int valor;
    printf("Entre com um numero para buscar binaria: ");
    scanf("%i", &valor);
    inicio_tempo = clock();
    int achou = busca_binaria(vetor, TAMANHO, valor);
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

// Copilar: gcc busca.c testa_busca_binaria.c -lm -o busca_binaria.out
// Executar: ./busca_binaria.out