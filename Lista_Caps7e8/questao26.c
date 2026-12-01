#include <stdio.h>

typedef enum { PENDENTE, PAGO, ENTREGUE } Status;

typedef struct {
    int codigo;
    float valor;
    Status status;
} Pedido;

int main() {
    Pedido pedidos[6];
    int codBusca, novoSt;

    for (int i = 0; i < 6; i++) {
        int st;
        printf("Pedido %d - Codigo, Valor e Status (0-Pendente, 1-Pago, 2-Entregue): ", i + 1);
        scanf("%d %f %d", &pedidos[i].codigo, &pedidos[i].valor, &st);
        pedidos[i].status = (Status)st;
    }

    printf("\nInforme o codigo do pedido para alterar status: ");
    scanf("%d", &codBusca);
    printf("Novo status (0-Pendente, 1-Pago, 2-Entregue): ");
    scanf("%d", &novoSt);

    for (int i = 0; i < 6; i++) {
        if (pedidos[i].codigo == codBusca) {
            pedidos[i].status = (Status)novoSt;
            break;
        }
    }

    int qtd[3] = {0};
    float total[3] = {0};
    const char *nomesStatus[] = {"PENDENTE", "PAGO", "ENTREGUE"};

    for (int i = 0; i < 6; i++) {
        qtd[pedidos[i].status]++;
        total[pedidos[i].status] += pedidos[i].valor;
    }

    printf("\n--- Resumo por Status ---\n");
    for (int s = 0; s < 3; s++) {
        printf("%s: %d pedido(s) | Valor total: R$ %.2f\n", nomesStatus[s], qtd[s], total[s]);
    }

    return 0;
}