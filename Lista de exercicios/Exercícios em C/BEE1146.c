#include <stdio.h>

int main(){

    int X,cont;

    scanf("%d",&X);

    while(X != 0){
        for (cont = 1; cont < X; cont++){
        printf("%d ", cont);
    }
    printf("%d\n",X);
    scanf("%d",&X);
    }

    return 0;
}