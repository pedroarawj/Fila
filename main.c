#include <stdio.h>
#include "fila.h"

int main() {
    Fila f;
    int valor;

    inicializarFila(&f);

    printf("Teste: Inserindo elementos na fila...\n");
    for (int i = 1; i <= 8; i++) {
        if (inserir(&f, i * 10))
            printf("Inserido: %d\n", i * 10);
        else
            printf("Fila cheia! Não foi possível inserir %d\n", i * 10);
    }

    printf("\nTeste: Consultando início da fila...\n");
    if (consultarInicio(&f, &valor))
        printf("Início: %d\n", valor);
    else
        printf("Fila vazia.\n");

    printf("\nTeste: Removendo três elementos...\n");
    for (int i = 0; i < 3; i++) {
        if (remover(&f, &valor))
            printf("Removido: %d\n", valor);
        else
            printf("Fila vazia! Não foi possível remover.\n");
    }

    printf("\nTeste: Inserindo mais elementos (incremento circular)...\n");
    inserir(&f, 60);
    inserir(&f, 70);

    printf("\nEstado final da fila:\n");
    while (!filaVazia(&f)) {
        remover(&f, &valor);
        printf("%d ", valor);
    }
    printf("\n");

    return 0;
}

