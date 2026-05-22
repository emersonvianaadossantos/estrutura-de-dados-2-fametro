#include <stdio.h>

// Função para encontrar maior e menor valor
void encontrarMaiorMenor(int *array, int tamanho, int *maior, int *menor) {

    int i;

    // Inicializa maior e menor
    *maior = array[0];
    *menor = array[0];

    // Percorre o vetor
    for (i = 1; i < tamanho; i++) {

        if (array[i] > *maior) {
            *maior = array[i];
        }

        if (array[i] < *menor) {
            *menor = array[i];
        }
    }
}

int main() {

    int numeros[5];
    int maior, menor;
    int i;

    printf("Digite 5 numeros:\n");

    // Leitura do vetor
    for (i = 0; i < 5; i++) {
        scanf("%d", &numeros[i]);
    }

    // Chama a função
    encontrarMaiorMenor(numeros, 5, &maior, &menor);

    // Exibe os resultados
    printf("\nMaior valor: %d\n", maior);
    printf("Menor valor: %d\n", menor);

    return 0;
}
