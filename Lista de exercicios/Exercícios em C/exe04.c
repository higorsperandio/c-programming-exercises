#include <stdio.h>

int main(){

    int ano_antigo, ano_novo;
    float fluxo_antigo, fluxo_novo, diferenca;

    printf("Informe o ano mais antigo:\n");
    scanf("%d" ,&ano_antigo);

    printf("Informe o total de fluxos do ano:\n");
    scanf("%f" ,&fluxo_antigo);

    printf("Informe o ano mais novo:\n");
    scanf("%d" ,&ano_novo);

    printf("Informe o total de fluxos do ano:\n");
    scanf("%f" ,&fluxo_novo);

    diferenca = fluxo_antigo - fluxo_novo;

    printf("A diferença é: %.1f\n" ,diferenca);    

    return 0;
}