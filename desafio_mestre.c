#include <stdio.h>

int cima, baixo, esquerda, direita;

    void mover_torre (int casas) { // MOVER TORRE
        if (casas > 0) {
            printf("direita \n"); // imprime a direção do movimento da torre (5 casas na para direita)
            mover_torre(casas -1);
        }   
    }

    void mover_bispo (int casas) { // MOVER BISPO
        if (casas > 0) {
            direita = 1, cima = 1;
            
            while (direita-- && cima--) {
                printf("cima direita \n");
            }
            mover_bispo (casas -1);
        }
    } 

    void mover_rainha (int casas) { // MOVER RAINHA
        if (casas > 0) {
            printf("esquerda \n"); // imprime a direção do movimento da rainha (8 casas para esquerda)
            mover_rainha (casas -1);
        }
    }

    void mover_cavalo (int casas) { // MOVER CAVALO
    direita = 1;
    
    while (direita--) {
        for (cima = 0; cima < 2; cima++) {
            printf("cima \n"); // imprime a direção do movimento do cavalo (2 casas para cima)
            } 
            printf("direita \n"); // imprime a direção do movimento do cavalo (1 casa para direita)
        }
    }

int main(){
    mover_torre(5);
        printf("\n");

    mover_bispo(5);
        printf("\n");

    mover_rainha(8);
        printf("\n");

    mover_cavalo(1);
        printf("\n");

return 0;
}