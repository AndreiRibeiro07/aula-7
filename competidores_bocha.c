#include <stdio.h>
int main(){
    float competidor1, competidor2, competidor3;
    printf("Digite as pontuacoes dos competidores 1, 2 e 3: ");
    scanf("%f %f %f", &competidor1, &competidor2, &competidor3);
    if ((competidor1 > competidor2 && competidor1 < competidor3) || (competidor1 < competidor2 && competidor1 > competidor3)){
        printf("O vice campeao e o competidor 1");
    }
    else if ((competidor2 > competidor1 && competidor2 < competidor3) || (competidor2 < competidor1 && competidor2 > competidor3)){
        printf("O vice campeao e o competidor 2");
    }
    else if ((competidor3 > competidor1 && competidor3 < competidor2) || (competidor3 < competidor1 && competidor3 > competidor2)){
        printf("O vice campeao e o competidor 3");
    }
    return 0;
}