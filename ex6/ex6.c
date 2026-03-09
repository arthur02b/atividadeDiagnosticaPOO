#include <stdio.h>

int main() {
    int i;

    i = 0;

    while (i < 10) {
        printf("while: %d\n", i);
        i++;
    }

    do {
        printf("do: %d\n", i);
        i++;
    } while (i < 10);

    return 0;
}


/*
    a) Qual a saída do programa acima?

    while: 0
    while: 1
    while: 2
    while: 3
    while: 4
    while: 5
    while: 6
    while: 7
    while: 8
    while: 9
    do: 10


    b) Qual a diferença entre while e do..while?

    No while a condição é verificada antes de executar o bloco.
    No do..while o bloco executa primeiro e só depois a condição
    é verificada.


    c) Como fica a implementação do bloco?

    for (size_t i = 0; i < count; i++)
    {
        code 
    }


    d) Qual a diferença entre while e for? Quando usar um ou outro?

    O while é usado quando não sabemos exatamente quantas
    vezes o laço vai executar. O for é mais usado quando já
    sabemos a quantidade de repetições.

*/