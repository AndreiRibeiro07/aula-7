#include <stdio.h>
int main() {
    int A, B, C;
    printf("valore escolhidos por Ana, Bob e Clara no 2 ou 1: ");
    scanf("%d %d %d", &A, &B, &C);
    if (A != B && B == C){
        printf("Ana");
    }
    else if (B != A && A == C){
        printf("Bob");
    }
    else if (C != B && A == B){
        printf("Caren");
    }
    else{
        printf("*");
    }
    return 0;
}
