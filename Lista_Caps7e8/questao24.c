#include <stdio.h>

typedef struct {
    char nome[50];
    float peso;
    float calorias;
} Dieta;

int main() {
    Dieta refeicao[5];
    float totalCal = 0;
    int idxMaisCal = 0;

    for (int i = 0; i < 5; i++) {
        printf("Alimento %d - Nome: ", i + 1);
        scanf(" %49[^\n]", refeicao[i].nome);
        printf("Peso (g) e Calorias: ");
        scanf("%f %f", &refeicao[i].peso, &refeicao[i].calorias);

        totalCal += refeicao[i].calorias;
        if (refeicao[i].calorias > refeicao[idxMaisCal].calorias) {
            idxMaisCal = i;
        }
    }

    printf("\n--- Lista da Refeicao ---\n");
    for (int i = 0; i < 5; i++) {
        printf("%s (%.1fg) - %.1f kcal\n", refeicao[i].nome, refeicao[i].peso, refeicao[i].calorias);
    }

    printf("\nTotal de calorias: %.1f kcal\n", totalCal);
    printf("Alimento mais calorico: %s (%.1f kcal)\n", refeicao[idxMaisCal].nome, refeicao[idxMaisCal].calorias);

    return 0;
}