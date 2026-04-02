#include <stdio.h>
int main(){
    int max, i1, i2; 
    char c;
    printf("Digite o valor maximo, os dois numeros e um caractere: ");
    scanf("%d %d %c %d", &max, &i1, &c, &i2);
    if ( c == '+'){
        if (i1 + i2 <= max){
            printf("A soma e: %d\n", i1 + i2);
        }
        else{
            printf("Overflow\n");
        }
    }
    if ( c == '*'){
        if (i1 * i2 <= max){
            printf("A multiplicacao e: %d\n", i1 * i2);
        }
        else{
            printf("Overflow\n");
        }
    }
    return 0;
}