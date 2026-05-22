#include <stdio.h>
#include <ctype.h>

// Função para contar vogais e consoantes
void contarVogaisConsoantes(char *str, int *vogais, int *consoantes) {

    // Inicializa os contadores
    *vogais = 0;
    *consoantes = 0;

    // Percorre a string
    while (*str != '\0') {

        char c = tolower(*str);

        // Verifica se é letra
        if (c >= 'a' && c <= 'z') {

            // Verifica vogais
            if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u') {
                (*vogais)++;
            }
            else {
                (*consoantes)++;
            }
        }

        str++;
    }
}

int main() {

    char texto[100];
    int vogais, consoantes;

    // Leitura da string
    printf("Digite uma frase: ");
    fgets(texto, 100, stdin);

    // Chama a função
    contarVogaisConsoantes(texto, &vogais, &consoantes);

    // Exibe os resultados
    printf("\nQuantidade de vogais: %d\n", vogais);
    printf("Quantidade de consoantes: %d\n", consoantes);

    return 0;
}
