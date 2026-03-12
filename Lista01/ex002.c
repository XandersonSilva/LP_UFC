#include <stdio.h>

int main() {
    int a, b, soma;

    puts("Informe o primeiro valor:");
    scanf("%d", &a);

    puts("Informe o segundo valor:");
    scanf("%d", &b);
    
    soma = a + b;

    printf("A soma de %d e %d eh %d\n", a, b, soma);

    return 0;
}