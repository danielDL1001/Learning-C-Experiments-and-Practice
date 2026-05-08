#include <stdio.h>
#include "selecao.h"

int linear_search(int v[], int n, int target) {
    for (size_t i = 0; i < n; i++) {
        if (v[i] == target) {
            return (int)i; // Retorna o índice do elemento encontrado
        }
    }
    return -1; // Retorna -1 se o elemento não for encontrado
}

int quick_select(int v[], int n, int k) {
    if (k < 1 || k > n) {
        return -1; // Retorna -1 se k for inválido
    }

    int pivot = v[n / 2]; // Escolhe o pivô como o elemento do meio
    size_t left = 0, right = n - 1;

    while (left <= right) {
        while (v[left] < pivot) {
            left++;
        }
        while (v[right] > pivot) {
            right--;
        }
        if (left <= right) {
            // Troca os elementos
            int temp = v[left];
            v[left] = v[right];
            v[right] = temp;
            left++;
            right--;
        }
    }
    if (k - 1 < left) {
        return quick_select(v, left, k); // Busca na parte esquerda
    } else if (k - 1 > left) {
        return quick_select(v + left, n - left, k - left); // Busca na parte direita
    } else {
        return v[left]; // Retorna o k-ésimo menor elemento
    }
}

int median_of_medians(int v[], int n, int k) {
    if (k < 1 || k > n) {
        return -1; // Retorna -1 se k for inválido
    }

    int medians[(n + 4) / 5]; // Array para armazenar as medianas dos grupos de 5
    size_t num_medians = 0;

    for (size_t i = 0; i < n; i += 5) {
        size_t group_size = (i + 5 < n) ? 5 : (n - i); // Tamanho do grupo
        int group[group_size];
        for (size_t j = 0; j < group_size; j++) {
            group[j] = v[i + j];
        }
        medians[num_medians++] = quick_select(group, group_size, (group_size + 1) / 2); // Encontra a mediana do grupo
    }
    return quick_select(medians, num_medians, (num_medians + 1) / 2); // Encontra a mediana das medianas
}