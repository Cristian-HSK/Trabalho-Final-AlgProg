#include "menu.h"
#include <stdio.h>

#define ALTURA 600
#define LARGURA 640
#define TAMANHO_FONTE 40
#define OPCOES 4

void DesenhaMenu(int selecionada) // Função que desenha as 4 frases e a frase que estiver atualmente selecionada é desenhada com um destaque
{
    int i, x, y = 100;

    char opcoes[OPCOES][20] = {"Novo Jogo", "Carregar Jogo", "Opcoes", "Sair"}, stringFormatada[22];
    ;

    for (i = 0; i <= 3; i++)
    {
        if (selecionada == i)
        {
            sprintf(stringFormatada, "[%s]", opcoes[i]);
            x = (LARGURA - MeasureText(stringFormatada, TAMANHO_FONTE)) / 2;
            DrawText(stringFormatada, x, y, TAMANHO_FONTE, RED);
        }
        else
        {
            x = (LARGURA - MeasureText(opcoes[i], TAMANHO_FONTE)) / 2;
            DrawText(opcoes[i], x, y, TAMANHO_FONTE, GREEN);
        }
        y += 100;
    }
}
