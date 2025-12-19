#include <stdio.h>

// estrutura básica
// int -    %d
// float -  %f
// char -   %c
// string - %s
// double - %lf
// & - endereço de memoria 
// ctrl + c fecha o terminal e reinicia
// \n - pula linha
// for - para (sabe a quantidade de vezes)
// (condição de parada)
// enquanto - while
// repita até - do-while

int main(){

    int A, B, X;

    printf("Informe o valor de A:\n");
    scanf("%d" ,&A);

    printf("Informe o valor de B:\n");
    scanf("%d" ,&B);

    // "=" é atribuição
    X = A + B;

    //Beecrowd necessita de quebra de linha após o retorno
    printf("X = %d\n" ,X);    

    return 0;
}