#include <stdio.h>
#include "atendimento.h"

void inicializarSistema(Sistema *s) {
    inicializarFila(&s->normal);
    inicializarFila(&s->preferencial);
    inicializarFila(&s->urgente);
    s->temAtendimento = 0;
    s->qtdHistorico   = 0;
}

void cadastrarPaciente(Sistema *s) {
    Paciente p;
    preencherPaciente(&p);

    if (p.categoria == 'U')      enfileirar(&s->urgente, p);
    else if (p.categoria == 'P') enfileirar(&s->preferencial, p);
    else                         enfileirar(&s->normal, p);

    printf("\n>> Paciente cadastrado com sucesso!\n");
    printf(">> Categoria: %s\n", nomeCategoria(p.categoria));
    printf(">> Senha emitida: %s\n", p.senha);
}

static Paciente *proximaSenha(Sistema *s) {
    if (!filaVazia(&s->urgente))      return &s->urgente.itens[s->urgente.inicio];
    if (!filaVazia(&s->preferencial)) return &s->preferencial.itens[s->preferencial.inicio];
    if (!filaVazia(&s->normal))       return &s->normal.itens[s->normal.inicio];
    return NULL;
}

void consultarProxima(Sistema *s) {
    if (s->temAtendimento) {
        printf("\n>> Já existe atendimento em andamento (%s). Finalize antes.\n",
               s->emAtendimento.senha);
        return;
    }
    Paciente *p = proximaSenha(s);
    if (!p) {
        printf("\n>> Nenhum paciente aguardando na fila.\n");
        return;
    }
    printf("\n>> Próxima senha a ser chamada: %s (Categoria: %s)\n",
           p->senha, nomeCategoria(p->categoria));
}

void chamarPaciente(Sistema *s) {
    if (s->temAtendimento) {
        printf("\n>> Já existe atendimento em andamento (%s). Finalize primeiro.\n",
               s->emAtendimento.senha);
        return;
    }

    Paciente p;
    if (!filaVazia(&s->urgente))            p = desenfileirar(&s->urgente);
    else if (!filaVazia(&s->preferencial))  p = desenfileirar(&s->preferencial);
    else if (!filaVazia(&s->normal))        p = desenfileirar(&s->normal);
    else {
        printf("\n>> Fila vazia! Nenhum paciente para chamar.\n");
        return;
    }

    s->emAtendimento  = p;
    s->temAtendimento = 1;

    printf("\n============================================\n");
    printf("   CHAMANDO: %s  |  Categoria: %s\n",
           p.senha, nomeCategoria(p.categoria));
    printf("============================================\n");
}

void finalizarAtendimento(Sistema *s) {
    if (!s->temAtendimento) {
        printf("\n>> Não há atendimento em andamento.\n");
        return;
    }

    if (s->qtdHistorico < MAX_HISTORICO) {
        s->historico[s->qtdHistorico].paciente = s->emAtendimento;
        s->historico[s->qtdHistorico].atendido = 1;
        s->qtdHistorico++;
    }

    printf("\n>> Atendimento da senha %s finalizado.\n", s->emAtendimento.senha);
    s->temAtendimento = 0;
}

void listarHistorico(Sistema *s) {
    printf("\n===== HISTÓRICO DE ATENDIMENTOS =====\n");
    if (s->qtdHistorico == 0) {
        printf("   (nenhum atendimento registrado)\n");
        return;
    }
    int i;
    for (i = 0; i < s->qtdHistorico; i++) {
        printf("%3d) Senha: %s | Cat: %s | Idade: %d | Gênero: %c\n",
               i + 1,
               s->historico[i].paciente.senha,
               nomeCategoria(s->historico[i].paciente.categoria),
               s->historico[i].paciente.idade,
               s->historico[i].paciente.genero);
    }
}
