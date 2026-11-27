#include <stdio.h>
#include "painel.h"

static void mostrarFila(Fila *f) {
    if (filaVazia(f)) {
        printf("   (vazia)\n");
        return;
    }
    int i, idx;
    for (i = 0; i < f->qtd; i++) {
        idx = (f->inicio + i) % MAX_FILA;
        printf("   %s (idade %d)\n", f->itens[idx].senha, f->itens[idx].idade);
    }
}

void exibirPainel(Sistema *s) {
    printf("\n==================================================\n");
    printf("                PAINEL DE CHAMADAS                 \n");
    printf("==================================================\n");

    if (s->temAtendimento) {
        printf(" EM ATENDIMENTO: %s  (%s)\n",
               s->emAtendimento.senha, nomeCategoria(s->emAtendimento.categoria));
    } else {
        printf(" EM ATENDIMENTO: --- (nenhum)\n");
    }

    printf("\n PRÓXIMAS SENHAS EM ESPERA:\n");
    printf(" [URGENTE]      qtd: %d\n", s->urgente.qtd);
    mostrarFila(&s->urgente);
    printf(" [PREFERENCIAL] qtd: %d\n", s->preferencial.qtd);
    mostrarFila(&s->preferencial);
    printf(" [NORMAL]       qtd: %d\n", s->normal.qtd);
    mostrarFila(&s->normal);

    printf("\n TOTAL EM ESPERA: %d\n",
           s->urgente.qtd + s->preferencial.qtd + s->normal.qtd);
    printf("==================================================\n");
}
