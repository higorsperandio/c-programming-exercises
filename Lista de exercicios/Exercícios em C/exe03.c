#include <stdio.h>
#include <math.h>
//BEE 1002

int main(){

    double raio, area;

    printf("Informe o raio do círculo:\n");
    scanf("%lf" ,&raio);

    //area = raio * raio * 3.14159;
    area = pow(raio,2) * 3.14159;

    printf("A=%.4f\n" ,area);    

    return 0;
}