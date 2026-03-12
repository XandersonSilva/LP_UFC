#include <stdio.h>

int main(){
    //Cotação do dolar em 10/03/2026:	5,1616
    float dol = 5.1616;
    float real;

    puts("Informe quantos reais deseja converter:");
    scanf("%f", &real);

    printf("Valor em dolar: %.2f\n", real/dol);
    

    return 0;
}