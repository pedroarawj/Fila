#ifndef FILA_H
#define FILA_H

#define TAM_MAX 10

typedef struct {
    int dados[TAM_MAX];
    int inicio;
    int fim;
    int qtd;
} Fila;

void inicializarFila(Fila *f);
int filaVazia(Fila *f);
int filaCheia(Fila *f);
int inserir(Fila *f, int valor);
int remover(Fila *f, int *valor);
int consultarInicio(Fila *f, int *valor);

#endif

