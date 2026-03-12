#include <stdio.h>

int main(){
    float num, dobro;

    puts("informe um número real com ponto flutuante:");
    scanf("%f", &num);

    dobro = num * 2;

    printf("O dobro do número informado é: %.3f",dobro);

    return 0;
}