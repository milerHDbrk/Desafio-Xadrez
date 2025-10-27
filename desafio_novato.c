#include <stdio.h>

int main () {
 
 int cima, baixo, esquerda, direita;

    // MOVER TORRE
    for (direita = 0; direita < 5; direita++) {
        printf("Direita \n"); // imprime a direção do movimento da torre
    }
    printf("\n");

    // MOVER BISPO
    for ( direita = 0 , cima = 0; direita < 5 && cima < 5; direita++ && cima++) {
        printf("Cima direita \n"); // imprime a direção do movimento do bispo
    }
    printf("\n");

    // MOVER RAINHA
    for ( esquerda = 0, cima = 0, direita = 0, baixo = 0; esquerda < 8 ; esquerda++) {
    printf("Esquerda \n"); // imprime a direção do movimento da rainha
    }
    printf("\n");

return 0;

}