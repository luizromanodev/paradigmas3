#include <stdio.h>

void dobrarPorValor(int x) {
    x = x * 2;
}

void dobrarPorReferencia(int *x) {
    *x = *x * 2;
}

int main() {
    int numero;

    numero = 10;
    printf("Por Valor\n");
    printf("ANTES da chamada: %d\n", numero);
    dobrarPorValor(numero);
    printf("APOS a chamada: %d\n\n", numero);
    
    numero = 10;
    printf("Por Referencia\n");
    printf("ANTES da chamada: %d\n", numero);
    dobrarPorReferencia(&numero);
    printf("APOS a chamada: %d\n", numero);

    return 0;
}