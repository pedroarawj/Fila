#include <stdio.h>
#include "fila.h"

void inicializarFila(Fila *f) {
    f->inicio = 0;
    f->fim = -1;
    f->qtd = 0;
}

int filaVazia(Fila *f) {
    return (f->qtd == 0);
}

int filaCheia(Fila *f) {
    return (f->qtd == TAM_MAX);
}

int inserir(Fila *f, int valor) {
    if (filaCheia(f)) {
        return 0; // falha
    }
    f->fim = (f->fim + 1) % TAM_MAX; // incremento circular
    f->dados[f->fim] = valor;
    f->qtd++;
    return 1; // sucesso
}

int remover(Fila *f, int *valor) {
    if (filaVazia(f)) {
        return 0; // falha
    }
    *valor = f->dados[f->inicio];
    f->inicio = (f->inicio + 1) % TAM_MAX;
    f->qtd--;
    return 1; // sucesso
}

int consultarInicio(Fila *f, int *valor) {
    if (filaVazia(f)) {
        return 0;
    }
    *valor = f->dados[f->inicio];
    return 1;
}

