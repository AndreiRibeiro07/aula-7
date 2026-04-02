#include <stdio.h>
int main(){
    int x, y;
    printf("quais as coordendas (x,y) do ponto de contato da bola com a quadra? ");
    scanf("%d %d", &x, &y);
    if((x <= 432 && x >= 0) && (y <= 468 && y >= 0)){
        printf("bola foi dentro semi-quadra");
    }
    else{
        printf("bola fora da semi-quadra");
    }
}