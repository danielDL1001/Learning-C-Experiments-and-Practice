#include <stdio.h>
#include "busca.h"

// Melhor caso: O(1)
// Pior caso: O(n)
int busca_sequencial(int v[], int n, int valor) {
    for (int i = 0; i < n; i++) {
        if (v[i] == valor) {
            return i; // Retorna o índice onde o valor foi encontrado
        }
    }
    return -1; // Retorna -1 se o valor não for encontrado
}
void troca(int *a, int *b) {
    int aux = *a;
    *a = *b;
    *b = aux;
}

void bubble_sort(int v[], int n) { //O(n)
    for (int i = 0; i < n - 1; i++) {
        for (int j = i+1; j < n; j++) {
            if (v[i] > v[j]) {
                troca(&v[i], &v[j]);
            }
        }
    }
}

int busca_binaria(int v[], int n, int valor) {
    int esquerda = 0;
    int direita = n - 1;

    while (esquerda <= direita) {
        int meio = esquerda + (direita - esquerda) / 2;

        if (v[meio] == valor) {
            return meio; // Retorna o índice onde o valor foi encontrado
        } else if (v[meio] < valor) {
            esquerda = meio + 1; // Continua a busca na metade direita
        } else {
            direita = meio - 1; // Continua a busca na metade esquerda
        }
    }
    return -1; // Retorna -1 se o valor não for encontrado
}
