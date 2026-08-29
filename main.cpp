#include<stdio.h>

int main(){
    int numero, fatorial;

    printf("digite um numero: ");
    scanf("%d", &numero);
    fatorial = 1;

    while(numero > 0){
        fatorial = fatorial * numero;

        numero--;
    }
    
    printf("fatorial do numero digitado - %d\n", fatorial);

    
    return 0;
}