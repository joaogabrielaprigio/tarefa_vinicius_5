#include <stdio.h>

// HEAPSORT
void heapify(int arr[], int n, int i) {
    int maior = i;
    int esquerda = 2 * i + 1;
    int direita = 2 * i + 2;
    if (esquerda < n && arr[esquerda] > arr[maior])
        maior = esquerda;
    if (direita < n && arr[direita] > arr[maior])
        maior = direita;
    if (maior != i) {
        int temp = arr[i];
        arr[i] = arr[maior];
        arr[maior] = temp;
        heapify(arr, n, maior);
    }
}

void heapSort(int arr[], int n) {
    // Construir o heap máximo
    for (int i = n / 2 - 1; i >= 0; i--)
        heapify(arr, n, i);

    // Extrair elementos do heap
    for (int i = n - 1; i > 0; i--) {
        int temp = arr[0];
        arr[0] = arr[i];
        arr[i] = temp;

        heapify(arr, i, 0);
    }
}

// SHELLSORT
void shellSort(int arr[], int n) {
    for (int gap = n / 2; gap > 0; gap /= 2) {
        for (int i = gap; i < n; i++) {
            int temp = arr[i];
            int j;
            for (j = i; j >= gap && arr[j - gap] > temp; j -= gap)
                arr[j] = arr[j - gap];
            arr[j] = temp;
        }
    }
}

// UTIL
void imprimirVetor(int arr[], int n) {
    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n");
}

// MAIN
int main() {
    int vetorHeap[] = {30, 12, 45, 6, 18, 3};
    int vetorShell[] = {30, 12, 45, 6, 18, 3};
    int n = 6;

    printf("Vetor original:\n");
    imprimirVetor(vetorHeap, n);

    heapSort(vetorHeap, n);
    printf("\nVetor ordenado com HeapSort:\n");
    imprimirVetor(vetorHeap, n);

    shellSort(vetorShell, n);
    printf("\nVetor ordenado com ShellSort:\n");
    imprimirVetor(vetorShell, n);

    return 0;
}