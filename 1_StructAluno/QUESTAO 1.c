#include <stdio.h>

struct Aluno {
    char nome[50];
    int idade;
    float nota;
};

int main() {
    struct Aluno aluno = {"Misael Alves", 20, 9.5};

    printf("===== Dados do Aluno =====\n");
    printf("Nome : %s\n", aluno.nome);
    printf("Idade: %d anos\n", aluno.idade);
    printf("Nota : %.2f\n", aluno.nota);

    return 0;
}
