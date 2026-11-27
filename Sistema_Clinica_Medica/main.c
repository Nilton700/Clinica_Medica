#include <stdio.h>
#include "atendimento.h"
#include "painel.h"

static void menu(void) {
    printf("\n############# MENU #############\n");
    printf("1 - Cadastrar paciente\n");
    printf("2 - Consultar próxima senha\n");
    printf("3 - Chamar paciente (iniciar atendimento)\n");
    printf("4 - Finalizar atendimento\n");
    printf("5 - Exibir painel\n");
    printf("6 - Listar histórico de atendimentos\n");
    printf("0 - Sair\n");
    printf("Opção: ");
}

int main(void) {
    Sistema sistema;
    inicializarSistema(&sistema);

    int opcao;

    do {
        menu();
        if (scanf("%d", &opcao) != 1) {
            while (getchar() != '\n');
            opcao = -1;
        }

        switch (opcao) {
            case 1: cadastrarPaciente(&sistema);    break;
            case 2: consultarProxima(&sistema);     break;
            case 3: chamarPaciente(&sistema);       break;
            case 4: finalizarAtendimento(&sistema); break;
            case 5: exibirPainel(&sistema);         break;
            case 6: listarHistorico(&sistema);      break;
            case 0: printf("\nEncerrando sistema...\n"); break;
            default: printf("\n>> Opção inválida!\n");
        }
    } while (opcao != 0);

    return 0;
}
