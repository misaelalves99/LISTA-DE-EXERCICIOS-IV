#include <stdio.h>

struct Aluno {
    char nome[50];
    int idade;
    float nota;
};

int main() {
    struct Aluno alunos[5];

    printf("===== Cadastro de 5 Alunos =====\n");

    for (int i = 0; i < 5; i++) {
        printf("\nAluno %d:\n", i + 1);

        printf("Nome: ");
        scanf("%49s", alunos[i].nome);

        printf("Idade: ");
        scanf("%d", &alunos[i].idade);

        printf("Nota: ");
        scanf("%f", &alunos[i].nota);
    }

    int indice;
    printf("\nEscolha o indice do aluno para atualizar a nota (0 a 4): ");
    scanf("%d", &indice);

    if (indice < 0 || indice > 4) {
        printf("\nErro: indice invalido!\n");
        return 0;
    }

    printf("Digite a nova nota do aluno %s: ", alunos[indice].nome);
    scanf("%f", &alunos[indice].nota);

    printf("\n===== Dados Atualizados do Aluno =====\n");
    printf("Aluno %d:\n", indice);
    printf("Nome : %s\n", alunos[indice].nome);
    printf("Idade: %d\n", alunos[indice].idade);
    printf("Nota : %.2f\n", alunos[indice].nota);

    return 0;
}
