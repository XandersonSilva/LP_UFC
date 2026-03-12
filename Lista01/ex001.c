#include <stdio.h>;

int main(){
    char nome[30];
    int dia, mes, ano;

    puts("Informe seu nome:");
    fgets(nome, 29, stdin);
    fflush(stdin);

    puts("Informe o dia do seu nascimento:");
    scanf("%d", &dia);
    fflush(stdin);


    puts("Informe o mes do seu nascimento:");
    scanf("%d", &mes);
    fflush(stdin);


    puts("Informe o ano do seu nascimento:");
    scanf("%d", &ano);
    fflush(stdin);

    printf("Seu nome: %s\nSua data de nascimento formatada: %d/%d/%d", nome, dia, mes, ano);
    printf("\n");


    return 0;
};