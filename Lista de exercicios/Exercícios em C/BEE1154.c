#include <stdio.h>

int main(){

    int idade, total, num;
    float media;

    scanf("%d",&idade);
    total = 0;
    num = 0;

    while(idade >= 0){
        scanf("%d",&idade);
        total += idade;
        num ++;

        scanf("%d",&idade);
    }

    media = (float) total / num;
    printf("%.2f\n", media);
    return 0;
}