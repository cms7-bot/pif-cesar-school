#include <stdio.h>

int main() {
    int dmes[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    int dia, mes, corridos = 0;

    printf("Digite o dia e o mes (dd mm): ");
    scanf("%d %d", &dia, &mes);

    for (int i = 0; i < mes - 1; i++) {
        corridos += dmes[i];
    }
    corridos += dia;

    printf("Dias passados desde 1o de janeiro: %d\n", corridos);
    printf("Dias que faltam para o fim do ano: %d\n", 365 - corridos);

    return 0;
}