// O programa ta igual ao do slide, porém quando uso espaço nos nomes ele buga e acaba pulando etapas fessor, eu achei como arrumar isso, porém não botei no código pq estaria fora do que o senhor passou em sala e também funciona pro enunciado de qualquer forma.

#include <stdio.h>
int main(){
    int i;
    float notas[3];
    float media, soma;
    soma = 0;

    printf("\nInforme o seu nome:");
    char nome[90];
    scanf("%60s" , nome);

    printf("\nInforme o nome da disciplina:");
    char disciplina[90];
    scanf("%60s" , disciplina);
    
    for (i = 0; i < 3; i++) {
        printf("Informe sua nota: ");
        scanf("%f" , &notas[i]);
        soma = soma + notas[i];
        media = soma/3;
    }

    

    printf("%s, obteve %.2f pontos na media da disciplina de %s." , nome, media, 
    disciplina);
    return 0;
}

