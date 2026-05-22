#include <stdio.h>

// Função que dobra o valor
void dobrar(int *numero) {

    *numero = (*numero) * 2;

}

int main() {

    int valor;

    // Leitura do valor
    printf("Digite um numero: ");
    scanf("%d", &valor);

    // Antes
    printf("\nValor antes: %d\n", valor);

    // Chama a função
    dobrar(&valor);

    // Depois
    printf("Valor depois do dobro: %d\n", valor);

    return 0;
}
