#include <stdio.h>
#include "fila.h"

void inicializarFila(Fila *f) {
    f->inicio = 0;
    f->fim = 0;
    f->qtd = 0;
}

int filaVazia(Fila *f) {
    return f->qtd == 0;
}

int filaCheia(Fila *f) {
    return f->qtd == MAX_FILA;
}

void enfileirar(Fila *f, Paciente p) {
    if (filaCheia(f)) {
        printf(">> Fila cheia! Não é possível adicionar.\n");
        return;
    }
    f->itens[f->fim] = p;
    f->fim = (f->fim + 1) % MAX_FILA;
    f->qtd++;
}

Paciente desenfileirar(Fila *f) {
    Paciente p;
    p.numero = -1;
    if (filaVazia(f)) return p;
    p = f->itens[f->inicio];
    f->inicio = (f->inicio + 1) % MAX_FILA;
    f->qtd--;
    return p;
}
