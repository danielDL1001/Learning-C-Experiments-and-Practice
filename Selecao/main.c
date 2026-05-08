#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "selecao.h"

#define TAMANHO 10

int main() {
    clock_t inicio_tempo, final_tempo;
    int vetor[TAMANHO];

    // Vetor aleatório
    srand(time(NULL));
    printf("[");
    for(int i =0; i< TAMANHO-1; i++){
        vetor[i] = rand() % TAMANHO;
        printf("%i, ", vetor[i]);
    }
    printf("%i]\n", vetor[TAMANHO-1]);

    // Imprime o primeiro e o último elemento do vetor
    printf("Primeiro = %i, Ultimo = %i\n", vetor[0], vetor[TAMANHO-1]);

    int valor;
    printf("Entre com um numero para buscar: ");
    scanf("%i", &valor);

    inicio_tempo = clock();
    int linear = linear_search(vetor, TAMANHO, valor);
    final_tempo = clock();
    double tem_linear_search = (double)(final_tempo - inicio_tempo) / CLOCKS_PER_SEC;

    inicio_tempo = clock();
    int quick = quick_select(vetor, TAMANHO, valor);
    final_tempo = clock();
    double tem_quick_select = (double)(final_tempo - inicio_tempo) / CLOCKS_PER_SEC;

    inicio_tempo = clock();
    int MoM = median_of_medians(vetor, TAMANHO, valor);
    final_tempo = clock();
    double tem_median_of_medians = (double)(final_tempo - inicio_tempo) / CLOCKS_PER_SEC;    

    if(linear != -1){
    printf("Linear encontrou na posicao: %i\n", linear);
    }
    if(quick != -1){
        printf("Quick encontrou: %i\n", quick);
    }
    if(MoM != -1){
        printf("MoM encontrou: %i\n", MoM);
    }

    printf("Linear Search tempo gasto: %f segundos\n", tem_linear_search);
    printf("Quick Select tempo gasto: %f segundos\n", tem_quick_select);
    printf("Median of Medians tempo gasto: %f segundos\n", tem_median_of_medians);

    return 0;
}

// Copilar: gcc *.c -lm -o main.out
// Executar: ./main.out