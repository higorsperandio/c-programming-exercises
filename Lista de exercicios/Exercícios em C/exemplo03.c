#include <stdio.h>

int main(){

    int num_dia;

    printf("Informe o número do dia:");
    scanf("%d" ,&num_dia);

    if(num_dia == 1){
        Printf("Domingo\n");
    }else if(num_dia == 2){ 
        Printf("Segunda\n");
    }else if(num_dia == 3){ 
        Printf("Terca-feira\n");
    }else if(num_dia == 4 ){ 
        Printf("Quarta-feira\n"); 
    }else if(num_dia == 5){ 
        Printf("Quinta-feira\n");
    }else if(num_dia == 6){ 
        Printf("Sexta-feira\n");
    }else{
        Printf("Valor inválido\n");
   }
        
    switch(num_dia){
        case 1:
            printf("Domingo\n");
            break;
        case 2:
            printf("Segunda-Feira\n");
            break;
        case 3:
            printf("Terca-Feira\n");
            break;
        case 4:
            printf("Quarta-Feira\n");
            break;
        case 5:
            printf("Quinta-Feira\n");
            break;
        case 6:
            printf("Sexta-Feira\n");
            break;
        case 7:
            printf("Dia invádio\n");
                  
    }
    
    return 0;
}