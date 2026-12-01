#include <stdio.h>
#include <string.h>

int main() {
    const char SENHA_CORRETA[] = "c@esar2026";
    char tentativa[50];
    int erros = 0, liberado = 0;

    while (erros < 3) {
        printf("Digite a senha: ");
        scanf("%49s", tentativa);

        if (strlen(tentativa) < 6) {
            printf("Aviso: a senha deve ter pelo menos 6 caracteres (nao contou tentativa).\n");
            continue;
        }

        if (strcmp(tentativa, SENHA_CORRETA) == 0) {
            liberado = 1;
            break;
        } else {
            erros++;
            printf("Senha incorreta! Tentativas restantes: %d\n", 3 - erros);
        }
    }

    if (liberado)
        printf("Acesso liberado\n");
    else
        printf("Acesso bloqueado\n");

    return 0;
}