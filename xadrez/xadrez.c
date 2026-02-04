#include <stdio.h>

// Torre - recursivo
void torre(int casas) {

    // quando acabar as casas para, isso evita loop infinito
    if (casas <= 0) {
        return;
    }

    printf("Direita\n");

    // chama a função de novo diminuindo 1 casa
    torre(casas - 1);
}


// Rainha - recursivo 
void rainha(int casas) {

    if (casas <= 0) {
        return;
    }

    printf("Esquerda\n");

    rainha(casas - 1);
}


// Bispo - recursivo + loops aninhados 
void bispo(int casas) {

    if (casas <= 0) {
        return;
    }

    // loop vertical
    for (int v = 0; v < 1; v++) {

        // loop horizontal
        for (int h = 0; h < 1; h++) {
            printf("Cima Direita\n");
        }
    }

    bispo(casas - 1);
}


// Cavalo - loops mais complexos
void cavalo() {

    int cima = 2;
    int direita = 1;

    // loop principal
    for (int i = 0; i < cima; i++) {

        printf("Cima\n");

        // quando terminar o segundo movimento pra cima
        if (i == cima - 1) {

            // loop interno
            for (int j = 0; j <= direita; j++) {

                if (j == direita) {
                    break;
                }

                printf("Direita\n");
            }
        }
    }
}


// MAIN
int main() {

    int casasTorre = 5;
    int casasBispo = 5;
    int casasRainha = 8;

    printf("Movimento da Torre:\n");
    torre(casasTorre);

    printf("\n");

    printf("Movimento do Bispo:\n");
    bispo(casasBispo);

    printf("\n");

    printf("Movimento da Rainha:\n");
    rainha(casasRainha);

    printf("\n");

    printf("Movimento do Cavalo:\n");
    cavalo();

    return 0;
}
