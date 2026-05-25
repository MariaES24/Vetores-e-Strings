#include <stdlib.h>
#include <stdio.h>
#include <string.h>
#include <locale.h> // Essa biblioteca é para caractere especial - PARA WINDOWS

int idade[10];
float notas[5];
char nome[20];

int main(void) {
    setlocale(LC_ALL,""); // Configura para usar idioma padrão no sistema - PARA WINDOWS

    // preencher as idades
    for (int i = 0; i < 10; i++) {
        idade[i] = i + 1;
    }

    int tam = 0;
    while (tam < 5) {
        notas[tam] = ++tam;
    }

    char c = 'a';
    int k = 0;

    do {
        nome[k++] = c++;
    } while (k < 20);

    nome[19] = '\0';

    for (int i = 0; i < 20; i++) {
        if (i < 5) {
            printf("nota[%d] é [%f]\n", i, notas[i]);
        }

        if (i < 20) {
            printf("nome[%d] é [%c].\n", i, nome[i]);
        }
    }

    printf("nome completo é [%s].\n", nome);

    system("pause"); // Parar o programa no Windows - não deixa minha telinha fechar - PARA WINDOWS

    return 0;
} // Fim de main
