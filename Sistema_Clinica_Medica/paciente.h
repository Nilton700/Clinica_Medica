#ifndef PACIENTE_H
#define PACIENTE_H

typedef struct {
    int numero;
    int idade;
    char genero;        // 'M' ou 'F'
    int gestante;
    int lactante;
    int necessidade;
    int obeso;
    char categoria;     // 'N', 'P', 'U'
    char senha[6];      // ex: "N001"
} Paciente;

/* Classifica o paciente conforme regras de prioridade */
char classificarPaciente(int idade, int gestante, int lactante,
                         int necessidade, int obeso);

/* Gera senha sequencial na categoria do paciente (contadores internos) */
void gerarSenha(Paciente *p);

/* Retorna o nome textual da categoria */
const char *nomeCategoria(char c);

/* Lê os dados do paciente pelo terminal e o preenche (sem enfileirar) */
void preencherPaciente(Paciente *p);

#endif
