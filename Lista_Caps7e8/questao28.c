#include <stdio.h>
#include <string.h>

#define MAX_LIVROS 10

typedef struct {
    char titulo[60];
    char autor[50];
    int ano;
    int disponivel; // 1 = sim, 0 = nao
} Livro;

void cadastrarLivro(Livro acervo[], int *qtd);
void listarLivros(Livro acervo[], int qtd);
int buscarPorTitulo(Livro acervo[], int qtd, char titulo[]);
void emprestarLivro(Livro acervo[], int qtd);
void devolverLivro(Livro acervo[], int qtd);

int main() {
    Livro acervo[MAX_LIVROS];
    int qtd = 0, opcao;
    char busca[60];

    do {
        printf("\n=== MINI BIBLIOTECA ===\n");
        printf("1. Cadastrar livro\n");
        printf("2. Listar todos\n");
        printf("3. Buscar por titulo\n");
        printf("4. Emprestar livro\n");
        printf("5. Devolver livro\n");
        printf("0. Sair\n");
        printf("Opcao: ");
        scanf("%d", &opcao);

        switch (opcao) {
            case 1:
                cadastrarLivro(acervo, &qtd);
                break;
            case 2:
                listarLivros(acervo, qtd);
                break;
            case 3:
                printf("Titulo para busca: ");
                scanf(" %59[^\n]", busca);
                int idx = buscarPorTitulo(acervo, qtd, busca);
                if (idx != -1)
                    printf("Encontrado: %s (%s, %d) - %s\n", acervo[idx].titulo, acervo[idx].autor,
                           acervo[idx].ano, acervo[idx].disponivel ? "Disponivel" : "Emprestado");
                else
                    printf("Livro nao encontrado.\n");
                break;
            case 4:
                emprestarLivro(acervo, qtd);
                break;
            case 5:
                devolverLivro(acervo, qtd);
                break;
            case 0:
                printf("Encerrando...\n");
                break;
            default:
                printf("Opcao invalida!\n");
        }
    } while (opcao != 0);

    return 0;
}

void cadastrarLivro(Livro acervo[], int *qtd) {
    if (*qtd >= MAX_LIVROS) {
        printf("Acervo cheio!\n");
        return;
    }
    printf("Titulo: ");
    scanf(" %59[^\n]", acervo[*qtd].titulo);
    printf("Autor: ");
    scanf(" %49[^\n]", acervo[*qtd].autor);
    printf("Ano: ");
    scanf("%d", &acervo[*qtd].ano);
    acervo[*qtd].disponivel = 1;
    (*qtd)++;
    printf("Livro cadastrado com sucesso!\n");
}

void listarLivros(Livro acervo[], int qtd) {
    if (qtd == 0) {
        printf("Nenhum livro cadastrado.\n");
        return;
    }
    for (int i = 0; i < qtd; i++) {
        printf("%d. \"%s\" - %s (%d) [%s]\n", i + 1, acervo[i].titulo, acervo[i].autor,
               acervo[i].ano, acervo[i].disponivel ? "Disponivel" : "Indisponivel");
    }
}

int buscarPorTitulo(Livro acervo[], int qtd, char titulo[]) {
    for (int i = 0; i < qtd; i++) {
        if (strcmp(acervo[i].titulo, titulo) == 0) return i;
    }
    return -1;
}

void emprestarLivro(Livro acervo[], int qtd) {
    char titulo[60];
    printf("Titulo do livro para emprestimo: ");
    scanf(" %59[^\n]", titulo);

    int idx = buscarPorTitulo(acervo, qtd, titulo);
    if (idx == -1) {
        printf("Livro nao encontrado.\n");
    } else if (!acervo[idx].disponivel) {
        printf("Livro ja esta emprestado.\n");
    } else {
        acervo[idx].disponivel = 0;
        printf("Emprestimo realizado!\n");
    }
}

void devolverLivro(Livro acervo[], int qtd) {
    char titulo[60];
    printf("Titulo do livro para devolucao: ");
    scanf(" %59[^\n]", titulo);

    int idx = buscarPorTitulo(acervo, qtd, titulo);
    if (idx == -1) {
        printf("Livro nao encontrado.\n");
    } else if (acervo[idx].disponivel) {
        printf("Este livro ja consta como disponivel.\n");
    } else {
        acervo[idx].disponivel = 1;
        printf("Devolucao registrada!\n");
    }
}