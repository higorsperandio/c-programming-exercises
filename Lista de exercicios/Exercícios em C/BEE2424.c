#include <stdio.h>

int main(){

    int X,Y;

    printf("Informe o valor de X:\n");
    scanf("%d" ,&X);

    printf("Informe o valor de Y:\n");
    scanf("%d" ,&Y);

    if((X >= 0) && (X <= 432) && (Y >= 0) && (Y <= 468)) {
        printf("dentro");
    }else{
        printf("fora");
    } 

return 0;
}