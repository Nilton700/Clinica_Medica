#include <stdio.h>
#include <string.h>
#include "paciente.h"
#include "util.h"

/* contadores internos ao módulo: cada categoria tem sua sequência */
static int contNormal = 0;
static int contPreferencial = 0;
static int contUrgente = 0;

char classificarPaciente(int idade, int gestante, int lactante,
                         int necessidade, int obeso) {
    if (idade > 80) return 'U';
    if (idade >= 60 || gestante || lactante || necessidade || obeso)
        return 'P';
    return 'N';
}

void gerarSenha(Paciente *p) {
    if (p->categoria == 'U') {
        contUrgente++;
        snprintf(p->senha, sizeof(p->senha), "U%03d", contUrgente);
        p->numero = contUrgente;
    } else if (p->categoria == 'P') {
        contPreferencial++;
        snprintf(p->senha, sizeof(p->senha), "P%03d", contPreferencial);
        p->numero = contPreferencial;
    } else {
        contNormal++;
        snprintf(p->senha, sizeof(p->senha), "N%03d", contNormal);
        p->numero = contNormal;
    }
}

const char *nomeCategoria(char c) {
    if (c == 'U') return "URGENTE";
    if (c == 'P') return "PREFERENCIAL";
    return "NORMAL";
}

void preencherPaciente(Paciente *p) {
    char gen;

    printf("\n===== CADASTRO DE PACIENTE =====\n");

    printf("Gênero (M/F): ");
    scanf(" %c", &gen);
    gen = (gen == 'm' || gen == 'M') ? 'M' : 'F';
    p->genero = gen;

    printf("Idade: ");
    scanf("%d", &p->idade);

    p->gestante = 0;
    p->lactante = 0;

    if (p->genero == 'F') {
        p->gestante = perguntarSimNao("Gestante?");
        p->lactante = perguntarSimNao("Lactante?");
    }

    p->necessidade = perguntarSimNao("Possui necessidade especial?");
    p->obeso       = perguntarSimNao("Possui condição de obesidade?");

    p->categoria = classificarPaciente(p->idade, p->gestante, p->lactante,
                                       p->necessidade, p->obeso);
    gerarSenha(p);
}
