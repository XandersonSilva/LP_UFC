#include <stdio.h>

int main(){
    int hr, min, seg;
    puts("Informe um valor em segundos:");

    scanf("%d", &seg);


    min = seg/60;
    hr  = min/60;
    seg = seg%60;
    min = min - (hr * 60);

    printf("O valor informado corresponde a %d:%d:%d horas.\n", hr, min, seg);

    return 0;
}