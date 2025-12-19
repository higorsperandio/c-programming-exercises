#include <stdio.h>

int main(){

    int N, X, cont;

    printf("Digite um valor:\n");
    scanf("%d", &N);

    for (cont=1; cont<=N; cont++) {
    
         scanf("%d", &X);

        if (X == 0){
            printf("NULL\n");
        }else if ((X%2 == 0) && (X>=0)){
            printf("EVEN POSITIVE\n");
        }else if((X%2 == 0) && (X<0)){
            printf("EVEN NEGATIVE\n");
        }else if ((X%2 == 1) && (X>=0)){
            printf("ODD POSITIVE\n");
        }else{
            printf("ODD NEGATIVE\n");
        }
}
    return 0;
}