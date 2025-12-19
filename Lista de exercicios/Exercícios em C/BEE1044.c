#include <stdio.h>

int main(){

    int A,B;

    printf("Digite o primeiro valor:\n");
    scanf("%d" ,&A);

    printf("Digite o segundo valor:\n");
    scanf("%d" ,&B);

    // o barra barra significa ou
    if((B%A == 0) || (B%A ==0) ){
        printf("Sao Multiplos");
    }else{
        printf("Nao sao Multiplos");
    } 

return 0;
}