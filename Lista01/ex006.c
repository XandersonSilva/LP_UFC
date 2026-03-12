#include <stdio.h>

int main(){
    int num;
    puts("Informe um número inteiro para saber seu antecessor e sucessor:");
    scanf("%d", &num);

    printf("O antecessor de %d é %d e o sucessor é %d.\n", num, num-1, num+1 );

    return 0;
}