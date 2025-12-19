#include <stdio.h>
//BEE 1010

int main(){

    int cod1, cod2, num1, num2;
    float val1, val2, valfinal;

    printf("Informe o código da peça 1:\n");
    scanf("%d" ,&cod1);

    printf("Informe o número de peças 1:\n");
    scanf("%d" ,&num1);

    printf("Informe o valor unitário de cada peça 1:\n");
    scanf("%f" ,&val1);

    // outra alternativa de ler os dados
    //("%d %d %f ",&cod1,&num1,&val1)

    printf("Informe o código da peça 2:\n");
    scanf("%d" ,&cod2);

    printf("Informe o número de peças 2:\n");
    scanf("%d" ,&num2);

    printf("Informe o valor unitário de cada peça 2:\n");
    scanf("%f" ,&val2);

    valfinal = num1 * val1 + num2 * val2;

    printf("VALOR A PAGAR: R$ %.2f\n" ,valfinal); 

    return 0;
}