#ifndef ATENDIMENTO_H
#define ATENDIMENTO_H

#include "paciente.h"
#include "fila.h"

#define MAX_HISTORICO 1000

typedef struct {
    Paciente paciente;
    int atendido;
} Registro;

/* Estado do sistema exposto para os demais módulos */
typedef struct {
    Fila normal;
    Fila preferencial;
    Fila urgente;
    Paciente emAtendimento;
    int temAtendimento;
    Registro historico[MAX_HISTORICO];
    int qtdHistorico;
} Sistema;

/* Inicializa todo o estado do sistema */
void inicializarSistema(Sistema *s);

/* Cadastra paciente, classifica e enfileira na categoria correta */
void cadastrarPaciente(Sistema *s);

/* Consulta a próxima senha (respeitando prioridade) */
void consultarProxima(Sistema *s);

/* Chama o próximo paciente para atendimento */
void chamarPaciente(Sistema *s);

/* Finaliza o atendimento atual e registra no histórico */
void finalizarAtendimento(Sistema *s);

/* Lista histórico de atendimentos */
void listarHistorico(Sistema *s);

#endif
