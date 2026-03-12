#include <stdio.h>

int main(){
    float mt;

    puts("Informe um valor em metros:");
    scanf("%f", &mt);

    printf("%.2f metros corresponde a %.2f decimetros, %.2f centimetros e %.2f milimetros.\n",
         mt, mt*10, mt*100, mt*1000);

    return 0;
}