#include <stdio.h>

int main(){

    int op;
    float num1, num2, resultado ;

    printf("Digite o primeiro número:\n");
    scanf("%f" ,&num1);

    printf("Digite o segundo número:\n");
    scanf("%f" ,&num2);

    printf("Selecione o número da operação que deseja realizar:\n1- soma \n2- subtração \n3- multiplicaçã \n4- divisão:\n");
    scanf("%d" ,&op);

    if(op == 1){
        resultado = num1 + num2; 
        printf("%.2f + %.2f = %.2f\n" ,num1, num2, resultado);
    }else if(op == 2){ 
         resultado = num1 - num2; 
        printf("%.2f - %.2f = %.2f\n" ,num1, num2, resultado);
    }else if(op == 3){ 
         resultado = num1 * num2; 
        printf("%.2f * %.2f = %.2f\n" ,num1, num2, resultado);
    }else if(op == 4 ){
        if(num2 == 0 ){  
        printf("Não é possivel dividir por 0\n"); 
    }else{
        resultado = num1 / num2; 
        printf("%.2f / %.2f = %.2f\n" ,num1, num2, resultado);
    }
    }else{
         printf("Número digitado inválido\n");
    }
    return 0;
}