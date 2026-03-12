#include <stdio.h>

int main(){
    float sal, cmc, salt, salimp;
    puts("Informe o salário padrão:");
    scanf("%f", &sal);

    puts("Informe o volor total de vendas(em dinheiro):");
    scanf("%f", &cmc);

    salt = sal + (cmc *0.15);
    salimp = salt - (salt * 0.08);
    
    printf("Valor com a comição: %.2f\n", salt);
    printf("Valor com o imposto descontado: %.2f\n", salimp);




    return 0;
}