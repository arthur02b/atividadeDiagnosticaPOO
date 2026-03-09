#include <stdio.h>

int main() {
    int a = 5;
    int b = 11;
    float c;

    scanf ("%d %d", &a, &b);

    if(a > b || !(a > 0)) {
        c = (float) (b / a);
    } else {
        c = (float) (a / b);
    }
    
    printf("%.2f\n", c);
    
    return 0;
}

/*
    Neste codigo sao inseridos dois numeros inteiros
    nas variaveis a e b. o programa verifica a condição
    atraves do uso de if e else, e realiza a divisao
    de acordo com a condição. 

*/