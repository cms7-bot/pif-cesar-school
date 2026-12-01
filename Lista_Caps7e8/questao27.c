#include <stdio.h>

typedef union {
    int i;
    float f;
    char c;
} Valor;

typedef enum { INTEIRO, REAL, CARACTERE } TipoDado;

typedef struct {
    TipoDado tipo;
    Valor dado;
} Registro;

int main() {
    Registro regs[3];

    for (int i = 0; i < 3; i++) {
        int t;
        printf("Registro %d - Escolha o tipo (0-Inteiro, 1-Real, 2-Caractere): ", i + 1);
        scanf("%d", &t);
        regs[i].tipo = (TipoDado)t;

        if (regs[i].tipo == INTEIRO) {
            printf("Digite o inteiro: ");
            scanf("%d", &regs[i].dado.i);
        } else if (regs[i].tipo == REAL) {
            printf("Digite o real: ");
            scanf("%f", &regs[i].dado.f);
        } else {
            printf("Digite o caractere: ");
            scanf(" %c", &regs[i].dado.c);
        }
    }

    printf("\n--- Registros Lidos ---\n");
    for (int i = 0; i < 3; i++) {
        if (regs[i].tipo == INTEIRO)
            printf("Reg %d [INT]: %d\n", i + 1, regs[i].dado.i);
        else if (regs[i].tipo == REAL)
            printf("Reg %d [FLOAT]: %.2f\n", i + 1, regs[i].dado.f);
        else
            printf("Reg %d [CHAR]: %c\n", i + 1, regs[i].dado.c);
    }

    printf("\nsizeof(Valor): %zu bytes\n", sizeof(Valor));
    /*
     * Explicacao: Uma union compartilha o mesmo espaco de memoria para todos os seus
     * membros. Portanto, sizeof(Valor) corresponde ao tamanho do seu maior membro
     * (int e float ocupam 4 bytes cada na maioria das arquiteturas, enquanto char ocupa 1 byte).
     */

    return 0;
}