#include <stdio.h>

typedef struct {
    int hora;
    int minuto;
} Horario;

int duracao(Horario ini, Horario fim) {
    int totalIni = ini.hora * 60 + ini.minuto;
    int totalFim = fim.hora * 60 + fim.minuto;
    return totalFim - totalIni;
}

int main() {
    Horario ini, fim;

    printf("Digite o horario de inicio (hora minuto): ");
    scanf("%d %d", &ini.hora, &ini.minuto);

    printf("Digite o horario de fim (hora minuto): ");
    scanf("%d %d", &fim.hora, &fim.minuto);

    int totalMinutos = duracao(ini, fim);
    int horas = totalMinutos / 60;
    int minutos = totalMinutos % 60;

    printf("Duracao: %d minutos (%dh%02dmin)\n", totalMinutos, horas, minutos);

    return 0;
}