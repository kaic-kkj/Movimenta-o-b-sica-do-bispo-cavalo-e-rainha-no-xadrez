#include <stdio.h>

// Função que simula movimento da torre
void torre(int i)
{
    printf("-----MOVIMENTO DA TORRE------\n");
    for (i = 0; i <= 5; i++)
    {
        printf("TORRE MOVEU PARA A DIREITA\n"); // Torre move em linha reta
    }
}

// Função que simula movimento do bispo
void bispo(int i)
{
    printf("\n");
    printf("-----MOVIMENTO DO BISPO------\n");
    for (i = 0; i <= 5; i++)
    {
        printf("BISPO PARA ESQUERDA\n"); // Movimento diagonal
        for (int j = 0; j <= 0; j++)     // Loop que executa 1 vez
        {
            printf("BISPO PARA CIMA\n"); // Movimento vertical
        }
    }
}

// Função que simula movimento da rainha
void rainha(int i)
{
    printf("\n");
    printf("-----MOVIMENTO DA RAINHA------\n");
    i = 0; // Reinicia contador

    while (i != 8) // Executa 8 vezes
    {
        printf("RAINHA SE MOVEU A ESQUERDA\n"); // Rainha move em qualquer direção
        i++;
    }
}

// Função que simula movimento do cavalo (em L)
void cavalo(int i)
{
    printf("\n");
    printf("-----MOVIMENTO DO CAVALO------\n");
    for (i = 0; i <= 0; i++) // Loop que executa 1 vez
    {
        for (int j = 0; j < 2; j++) // Move 2 vezes para baixo
        {
            printf("CAVALO MOVEU PARA BAIXO\n");
        }
        for (int j = 0; j < 1; j++) // Move 1 vez para esquerda
        {
            printf("CAVALO MOVEU PARA ESQUERDA"); // Forma movimento em L
        }
    }
}

int main()
{
    // Chama função da torre
    torre(1);

    // Chama função do bispo
    bispo(1);

    // Chama função da rainha
    rainha(1);

    // Chama função do cavalo
    cavalo(1);

    return 0;
}