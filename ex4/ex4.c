#include <stdio.h>

int main() {
    int y = 5;
    int z = 11;
    int w;

    w = y + z;

    if (y > z) {
        w = y * z;
    }

    printf("%d", w);

    return 0;
}

/*

    No inicio a variavel w recebe a soma de y e z (5 + 11)
    resultando em 16. A condição do if (y > z)
    é falsa, então a multiplicação não é executada.
    Assim, o valor final de w permanece 16. 
    Caso os valores atribuidos às variaveis sejam alterados
    p resultado poderá ser diferente.

*/