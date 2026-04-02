#include <stdio.h>
int main(){
    int opcao, blip, tak, salek, mazel, brat, s, min, h, dia, mes, ano, total_s;
    
    printf("terrestre para termopilita: digite 1\ntermopilita para terrestre: digite 2\ntabela oficial de conversao: digite 3\n\n");
    scanf("%d", &opcao);
    if (opcao == 1){
        printf("\nconversao: terrestre para termopilita:\n\ndigite uma data terrestre no formato dia/mes/hora/min/segundo: ");
        scanf("%d/%d/%d/%d/%d", &dia, &mes, &h, &min, &s);
        total_s = s + (min * 60) + (h * 3600) + ((dia-1) * 86400) + ((mes-1) * 30 * 86400);
        blip = total_s / 3;
        tak = blip / 40;
        blip %= 40;        
        salek = tak / 15;
        tak %= 15;         
        mazel = salek / 30;
        salek %= 30;
        brat = mazel / 8;
        mazel %= 8;
        printf("data convertida para termopilita: %d/%d/%d/%d/%d", brat, mazel, salek, tak, blip);
    }
    else if (opcao == 2){
        printf("\nconversao: termopilita para terrestre:\n\ndigite uma data termopilita no formato brat/mazel/salek/tak/blip: ");
        scanf("%d/%d/%d/%d/%d", &brat, &mazel, &salek, &tak, &blip);
        total_s = (blip * 3) + (tak * 120) + (salek * 1800) + (mazel * 54000) + (brat * 432000);
        s = total_s % 60;
        total_s /= 60;
        min = total_s % 60;
        total_s /= 60;
        h = total_s % 24;
        total_s /= 24;
        dia = (total_s % 30) + 1; 
        mes = (total_s / 30) + 1;
        printf("data convertida para terrestre: %d/%d/%d/%d/%d", dia, mes, h, min, s);
    }
    else if (opcao == 3){
        printf("\ntabela de conversao oficial\n\n30 segundos = 10 blips\n2 minutos = 1 tak\n30 minutos = 1 salek\n15 horas = 1 mazel\n5 dias = 1 brat\n1 ano = 73 brats\n");
    }
    else{
        printf("opcao nao existente");
    }
}

/* 
    blip == 3*s;
    tak == 40*blip;
    salek == 15*tak;
    mazel == 30*salek;
    brat == 8*mazel;

    arrumar laco - tentar novamente
*/