#include <stdio.h>

typedef struct {
    int hora, minuto;
} Hora;

typedef struct {
    char placa[10];
    Hora entrada, saida;
} Veiculo;

int calcularMinutos(Veiculo v);

int main() {
    Veiculo v;

    printf("Placa do veiculo: ");
    scanf("%9s", v.placa);
    printf("Hora de entrada (hh mm): ");
    scanf("%d %d", &v.entrada.hora, &v.entrada.minuto);
    printf("Hora de saida (hh mm): ");
    scanf("%d %d", &v.saida.hora, &v.saida.minuto);

    int totalMin = calcularMinutos(v);
    int horasCobradas = (totalMin + 59) / 60; // Arredonda fracao para cima
    float valor = horasCobradas * 5.0;

    printf("\nVeiculo %s | Permanencia: %d min (%d h cobradas)\n", v.placa, totalMin, horasCobradas);
    printf("Valor a pagar: R$ %.2f\n", valor);

    return 0;
}

int calcularMinutos(Veiculo v) {
    int minEnt = v.entrada.hora * 60 + v.entrada.minuto;
    int minSai = v.saida.hora * 60 + v.saida.minuto;
    return minSai - minEnt;
}