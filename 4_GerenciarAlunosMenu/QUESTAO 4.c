#include <stdio.h>

#define MAX_ALUNOS 4

struct Aluno {
    char nome[50];
    int idade;
    float nota;
};

void exibirAlunos(struct Aluno alunos[], int qtd) {
    if (qtd == 0) {
        printf("\nNenhum aluno cadastrado.\n");
        return;
    }

    printf("\n===== Lista de Alunos =====\n");
    for (int i = 0; i < qtd; i++) {
        printf("\nIndice: %d\n", i);
        printf("Nome : %s\n", alunos[i].nome);
        printf("Idade: %d\n", alunos[i].idade);
        printf("Nota : %.2f\n", alunos[i].nota);
    }
}

void criarAluno(struct Aluno alunos[], int *qtd) {
    if (*qtd >= MAX_ALUNOS) {
        printf("\nErro: limite maximo de %d alunos atingido!\n", MAX_ALUNOS);
        return;
    }

    printf("\n=== Cadastro de Novo Aluno ===\n");

    printf("Nome: ");
    scanf("%49s", alunos[*qtd].nome);

    printf("Idade: ");
    scanf("%d", &alunos[*qtd].idade);

    printf("Nota: ");
    scanf("%f", &alunos[*qtd].nota);

    (*qtd)++;

    printf("\nAluno cadastrado com sucesso!\n");
}

void removerAluno(struct Aluno alunos[], int *qtd) {
    if (*qtd == 0) {
        printf("\nNao ha alunos para remover.\n");
        return;
    }

    int indice;
    printf("\nDigite o indice do aluno que deseja remover (0 a %d): ", *qtd - 1);
    scanf("%d", &indice);

    if (indice < 0 || indice >= *qtd) {
        printf("\nErro: indice invalido!\n");
        return;
    }

    for (int i = indice; i < *qtd - 1; i++) {
        alunos[i] = alunos[i + 1];
    }

    (*qtd)--;

    printf("\nAluno removido com sucesso!\n");
}

int main() {
    struct Aluno alunos[MAX_ALUNOS];
    int qtdAlunos = 0;
    int opcao;

    do {
        printf("\n===== MENU DE ALUNOS =====\n");
        printf("1 - Criar novo aluno\n");
        printf("2 - Exibir alunos\n");
        printf("3 - Remover aluno\n");
        printf("0 - Sair\n");
        printf("Opcao: ");
        scanf("%d", &opcao);

        switch (opcao) {
            case 1:
                criarAluno(alunos, &qtdAlunos);
                break;
            case 2:
                exibirAlunos(alunos, qtdAlunos);
                break;
            case 3:
                removerAluno(alunos, &qtdAlunos);
                break;
            case 0:
                printf("\nEncerrando o programa...\n");
                break;
            default:
                printf("\nOpcao invalida! Tente novamente.\n");
        }

    } while (opcao != 0);

    return 0;
}
