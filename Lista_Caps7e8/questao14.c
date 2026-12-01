#include <stdio.h>
#include <string.h>

int ehPalindromo(char s[]);

int main() {
    char palavra[100];

    printf("Digite uma palavra: ");
    scanf("%99s", palavra);

    if (ehPalindromo(palavra))
        printf("\"%s\" eh um palindromo.\n", palavra);
    else
        printf("\"%s\" NAO eh um palindromo.\n", palavra);

    return 0;
}

int ehPalindromo(char s[]) {
    int i = 0, j = strlen(s) - 1;
    while (i < j) {
        if (s[i] != s[j]) return 0;
        i++;
        j--;
    }
    return 1;
}