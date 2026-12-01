#include <stdio.h>

int meuStrlen(char s[]);
void inverte(char s[]);
void removeChar(char s[], int pos);

int main() {
    char str[100];
    int pos;

    printf("Digite uma string (sem espacos): ");
    scanf("%99s", str);

    printf("Tamanho (meuStrlen): %d\n", meuStrlen(str));

    inverte(str);
    printf("String invertida: %s\n", str);

    inverte(str); // Volta ao original para testar remocao
    printf("Digite a posicao do caractere a remover (0 a %d): ", meuStrlen(str) - 1);
    scanf("%d", &pos);

    removeChar(str, pos);
    printf("Apos remover posicao %d: %s\n", pos, str);

    return 0;
}

int meuStrlen(char s[]) {
    int i = 0;
    while (s[i] != '\0') i++;
    return i;
}

void inverte(char s[]) {
    int i = 0, j = meuStrlen(s) - 1;
    while (i < j) {
        char temp = s[i];
        s[i] = s[j];
        s[j] = temp;
        i++;
        j--;
    }
}

void removeChar(char s[], int pos) {
    int tam = meuStrlen(s);
    if (pos < 0 || pos >= tam) return;
    for (int i = pos; i < tam; i++) {
        s[i] = s[i + 1];
    }
}