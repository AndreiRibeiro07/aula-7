#include <stdio.h>
int main(){
    float A, B, C, D;
    printf("Digite os pesos A, B, C e D: ");
    scanf("%f %f %f %f", &A, &B, &C, &D);
    if (A == B + C + D && D == B + C && B == C){
        printf("Equilibrado\n");
    }
    else{
        printf("Nao equilibrado\n");
    }
    return 0;
}