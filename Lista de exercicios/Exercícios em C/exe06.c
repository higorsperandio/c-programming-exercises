#include <stdio.h>
//BEE 1008

int main(){

    int funcionarios, horas;
    float valor, salario ;

    printf("Número de um funcionário:\n");
    scanf("%d" ,&funcionarios);

    printf("Número de horas trabalhadas:\n");
    scanf("%d" ,&horas);

    printf("Valor recebebido por hora :\n");
    scanf("%f" ,&valor);

    salario = horas * valor;

    printf("NUMBER = %d\n" ,funcionarios); 
    printf("SALARY = U$ %.2f\n" ,salario);   

    return 0;
}