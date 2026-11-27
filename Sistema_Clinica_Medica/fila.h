#ifndef FILA_H
#define FILA_H

#include "paciente.h"

#define MAX_FILA 100

typedef struct {
    Paciente itens[MAX_FILA];
    int inicio;
    int fim;
    int qtd;
} Fila;

void inicializarFila(Fila *f);
int  filaVazia(Fila *f);
int  filaCheia(Fila *f);
void enfileirar(Fila *f, Paciente p);

/* Retorna paciente removido; se vazia, retorna .numero = -1 */
Paciente desenfileirar(Fila *f);

#endif
