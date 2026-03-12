#include <stdio.h>

int main(){
    int num;

    puts("Informe um número inteiro:");
    scanf("%d", &num);

    printf("Decimal: %d\n", num);
    printf("Octal: %o\n", num);
    printf("Hexa: %x\n", num);

    return 0;
}