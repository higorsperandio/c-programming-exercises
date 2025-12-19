#include <stdio.h>
//BEE 1014

int main(){

    int distancia;
    float combustivel, consumo;

    printf("A distância total percorrida:\n");
    scanf("%d" ,&distancia);

    printf("O total de combustível gasto:\n");
    scanf("%f" ,&combustivel);

    consumo = distancia /combustivel;

    printf("%.3f km/l \n" ,consumo);    

    return 0;
}