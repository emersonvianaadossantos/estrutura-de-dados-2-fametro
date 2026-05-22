#include <stdio.h>

// Função para copiar a string
void copiarString(char *origem, char *destino) {

    // Copia caractere por caractere
    while (*origem != '\0') {

        *destino = *origem;

        origem++;
        destino++;
    }

    // Adiciona o final da string
    *destino = '\0';
}

int main() {

    char texto1[100];
    char texto2[100];

    // Leitura da string
    printf("Digite uma string: ");
    fgets(texto1, 100, stdin);

    // Chama a função
    copiarString(texto1, texto2);

    // Exibe resultado
    printf("\nString copiada:\n%s", texto2);

    return 0;
}
