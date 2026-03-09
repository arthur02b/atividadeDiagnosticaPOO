/*

    a) Qual o comportamento da função free?

    A função free libera a memória que foi alocada
    dinamicamente por malloc ou calloc.


    b) Após chamar free, o ponteiro pode ser utilizado?

    Não. Depois de usar free a memória é liberada
    e o ponteiro não deve mais ser usado.


    c) O que causa vazamentos de memória?

    O vazamento acontece quando a memória é alocada
    com malloc ou calloc e não é liberada com free.


    d) O que a instrução malloc retorna quando não consegue realizar a alocação?

    A função malloc retorna NULL.


    e) Explique a instrução calloc.

    calloc é usada para alocar memória para vários
    elementos e inicializa os valores com zero.


    f) Qual a diferença entre as instruções malloc e calloc?

    malloc aloca memória sem inicializar os valores.
    calloc aloca memória e inicializa tudo com zero.
    
*/