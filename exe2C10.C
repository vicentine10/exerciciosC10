#include <stdio.h>
int main(){
    char senha [50];
    int contador = 0;

    do {
    printf("\nInforme sua senha: ");
    scanf("%49s" , senha);
    // pede a senha

    for (contador = 0; senha[contador] != '\0'; contador++) {  
    // conta os caracteres
    }
    
    if (contador < 8)  {
    printf("Sua senha não possui 8 caracteres.\n");
    // faz a verificação e dispara mensagem 
    }
    
    } while (contador < 8);

    printf("Sua senha cumpre os requisitos mínimos.");
    // mensagem que aparece dps de sair do looping
    return 0;
}

