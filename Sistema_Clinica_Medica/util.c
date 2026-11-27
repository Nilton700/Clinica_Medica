#include <stdio.h>
#include <string.h>
#include "util.h"

int perguntarSimNao(const char *pergunta) {
    char resposta[16];
    int i;

    while (1) {
        printf("%s (sim/nao): ", pergunta);
        if (scanf(" %15s", resposta) != 1) {
            while (getchar() != '\n');
            continue;
        }

        for (i = 0; resposta[i]; i++) {
            if (resposta[i] >= 'A' && resposta[i] <= 'Z')
                resposta[i] = resposta[i] - 'A' + 'a';
        }

        if (strcmp(resposta, "sim") == 0 ||
            strcmp(resposta, "s")   == 0 ||
            strcmp(resposta, "yes") == 0 ||
            strcmp(resposta, "y")   == 0) {
            return 1;
        }
        if (strcmp(resposta, "nao") == 0 ||
            strcmp(resposta, "n")   == 0 ||
            strcmp(resposta, "no")  == 0) {
            return 0;
        }

        printf(">> Resposta inválida! Use: sim, s, yes, y, nao, n, no.\n");
    }
}
