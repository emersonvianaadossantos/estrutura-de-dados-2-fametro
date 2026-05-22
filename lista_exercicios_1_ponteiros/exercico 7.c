#include <stdio.h>
#include <string.h>

// Função para inverter a string
void inverterString(char *str) {

    char *inicio = str;
    char *fim = str + strlen(str) - 1;
    char temp;

    // Troca os caracteres
    while (inicio < fim) {

        temp = *inicio;
        *inicio = *fim;
        *fim = temp;

        inicio++;
        fim--;
    }
}

int main() {

    char texto[100];

    // Leitura da string
    printf("Digite uma palavra: ");
    fgets(texto, 100, stdin);

    // Remove o '\n' do fgets
    texto[strcspn(texto, "\n")] = '\0';

    // Mostra antes
    printf("\nString original: %s\n", texto);

    // Chama a função
    inverterString(texto);

    // Mostra invertida
    printf("String invertida: %s\n", texto);

    return 0;
}
