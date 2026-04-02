#include <stdio.h>
int main(){
    double preco_alcool, preco_gasolina, consumo_alcool, consumo_gasolina;
    printf("Digite o preco do alcool e da gasolina e o consumo de cada um: ");
    scanf("%lf %lf %lf %lf", &preco_alcool, &preco_gasolina, &consumo_alcool, &consumo_gasolina);
    if (preco_alcool/consumo_alcool < preco_gasolina/consumo_gasolina){
        printf("O alcool e mais vantajoso\n");
    }
    else if (preco_alcool/consumo_alcool > preco_gasolina/consumo_gasolina){
        printf("A gasolina e mais vantajosa\n");
    }
    else{
        printf("abastecer com gasolina\n");
    }
    return 0;

}