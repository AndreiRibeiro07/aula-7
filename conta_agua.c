#include <stdio.h>
int main(){
    double consumo, valor = 7;
    printf("Digite o consumo de agua em metros cubicos: ");
    scanf("%lf", &consumo);

    if (consumo <= 10){
        printf("Valor a pagar: R$ 7.00\n");
    }
    else if (consumo <= 30){
        valor += (consumo - 10);
    }
    else{
        valor += 20;
    }
    if (consumo <=100){
        valor += (consumo - 30)*2;
    }
    else{
        valor += 140;
    }
    if (consumo > 100){
        valor += (consumo - 100)*5;
    }
    printf("Valor a pagar: R$ %.2lf\n", valor);
    return 0;

}