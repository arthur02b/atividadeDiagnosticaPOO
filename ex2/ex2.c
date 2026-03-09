#include <stdio.h>

int main () {
    int nota, freq;
    printf(" \n");
    printf("Nota do aluno: ");
    scanf("%d", &nota);
    printf("Frequencia do aluno: ");
    scanf("%d", &freq);

    if (nota >= 7 && freq >= 75) {
        printf("Aluno aprovado\n");
    } else if (nota < 7 && freq >= 75) {
        printf("Aluno reprovado por nota\n");
    } else if (nota >= 7 && freq < 75) {
        printf("Aluno reprovado por frequencia\n");
    } else {
        printf("Aluno reprovado por nota e frequencia\n");
    }
    
    return 0;
}