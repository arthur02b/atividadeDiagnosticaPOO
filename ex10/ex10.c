#include <stdio.h>
#include <stdlib.h>

typedef struct Aluno {
    char nome[100];
    int faltas;
    float nota;
    struct Aluno *prox;
} aluno_t;

int main() {
    aluno_t *aluno_root;
    aluno_t *novo;
    aluno_t *atual;

    aluno_root = NULL;

    int n, i;

    printf("Quantos alunos deseja cadastrar? ");
    scanf("%d", &n);

    for(i = 0; i < n; i++){
        novo = (aluno_t *) malloc(sizeof(aluno_t));

        printf("\nNome do aluno: ");
        scanf("%s", novo->nome);

        printf("Numero de faltas: ");
        scanf("%d", &novo->faltas);

        printf("Nota: ");
        scanf("%f", &novo->nota);

        novo->prox = NULL;

        if(aluno_root == NULL){
            aluno_root = novo;
        } else {
            atual = aluno_root;

            while(atual->prox != NULL){
                atual = atual->prox;
            }
            atual->prox = novo;
        }
    }

    atual = aluno_root;

    printf("\nLista de alunos:\n");

    while(atual != NULL){
        printf("\nAluno: %s\n", atual->nome);
        printf("Faltas: %d\n", atual->faltas);
        printf("Nota: %.2f\n", atual->nota);
        atual = atual->prox;
    }

    return 0;
}

/*

    Neste codigo é criada uma lista encadeada de alunos.
    Cada aluno é criado com malloc e ligado ao próximo
    através do ponteiro prox. Depois o programa percorre
    a lista e mostra os dados de cada aluno.

*/