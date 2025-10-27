#include <stdio.h>

int main () {
 
 int cima, baixo, esquerda, direita;

    // MOVER TORRE
    for (direita = 0; direita < 5; direita++) {
        printf("Direita \n"); // imprime a direção do movimento da torre (5 casas para direita)
    }
    printf("\n");

    // MOVER BISPO
    for ( direita = 0 , cima = 0; direita < 5 && cima < 5; direita++ && cima++) {
        printf("Cima direita \n"); // imprime a direção do movimento do bispo (5 casas na diagonal para direita em cima)
    }
    printf("\n");

    // MOVER RAINHA
    for ( esquerda = 0, cima = 0, direita = 0, baixo = 0; esquerda < 8 ; esquerda++) {
    printf("Esquerda \n"); // imprime a direção do movimento da rainha (8 casas para esquerda)
    }
    printf("\n");

    // MOVER CAVALO
    esquerda = 1;
    
    while (esquerda--) {
        for (baixo = 0; baixo < 2; baixo++) {
            printf("baixo \n"); // imprime a direção do movimento do cavalo (2 casas para baixo)
        } 
        printf("esquerda \n"); // imprime a direção do movimento do cavalo (1 casa para esquerda)
    } 

    printf("\n");

return 0;

}