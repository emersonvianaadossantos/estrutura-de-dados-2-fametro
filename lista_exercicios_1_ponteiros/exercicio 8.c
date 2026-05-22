#include <stdio.h>

// Função para realizar os cálculos
void calcular(float n1, float n2,
              float *soma,
              float *subtracao,
              float *multiplicacao,
              float *divisao) {

    *soma = n1 + n2;
    *subtracao = n1 - n2;
    *multiplicacao = n1 * n2;

    // Verifica divisão por zero
    if (n2 != 0) {
        *divisao = n1 / n2;
    }
    else {
        *divisao = 0;
        printf("Nao existe divisao por zero!\n");
    }
}

int main() {

    float a, b;
    float soma, subtracao, multiplicacao, divisao;

    // Entrada de dados
    printf("Digite dois numeros: ");
    scanf("%f %f", &a, &b);

    // Chama a função
    calcular(a, b,
             &soma,
             &subtracao,
             &multiplicacao,
             &divisao);

    // Exibe resultados
    printf("\nSoma: %.2f\n", soma);
    printf("Subtracao: %.2f\n", subtracao);
    printf("Multiplicacao: %.2f\n", multiplicacao);

    if (b != 0) {
        printf("Divisao: %.2f\n", divisao);
    }

    return 0;
}
