#include <stdio.h>
#include <stdlib.h>

typedef struct Aluno {
    char nome[100];
    int faltas;
    float nota;
} aluno_t;

int main() {

    aluno_t *aluno;

    aluno = (aluno_t *) malloc(sizeof(aluno_t));

    printf("Nome do aluno: ");
    scanf("%s", aluno->nome);
    
    printf("Numero de faltas: ");
    scanf("%d", &aluno->faltas);

    printf("Nota: ");
    scanf("%f", &aluno->nota);

    printf("\nAluno: %s\n", aluno->nome);
    printf("Faltas: %d\n", aluno->faltas);
    printf("Nota: %.2f\n", aluno->nota);

    if(aluno->nota >= 7 && aluno->faltas <= 25){
        printf("Aluno aprovado\n");
    } else {
        printf("Aluno reprovado\n");
    }

    free(aluno);

    return 0;
}