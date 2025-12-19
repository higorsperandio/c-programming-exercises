#include <stdio.h>
// e - && 
// ou - ||
//resto da divisão - %


int main(){

    float media;

    printf("Informe a média: ");
    scanf("%f" ,&media);

    if (media >= 5){
        printf("Aprovado!");
    }else if (media >= 3){
            printf("RE!");
        }else{
            printf("Reprovado!");
        }   
    
    return 0;
}