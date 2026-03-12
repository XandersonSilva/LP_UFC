#include <stdio.h>

int main(){
    int ps1,ps2, ps3; 
    float nt1, nt2, nt3, media;
    ps1 = 2; ps2 = 3; ps3 = 5;

    puts("Informe a primeira nota do aluno:");
    scanf("%f", &nt1);
    fflush(stdin);

    puts("Informe a segunda nota do aluno:");
    scanf("%f", &nt2);
    fflush(stdin);

    puts("Informe a terceira nota do aluno:");
    scanf("%f", &nt3);
    fflush(stdin);

    media =((nt1*ps1)+ (nt2*ps2) + (nt3*ps3))/ (ps1+ps2+ps3);
    
    printf("A média ponderada das notas informadas é: %.2f\n", media);
    
    return 0;
}