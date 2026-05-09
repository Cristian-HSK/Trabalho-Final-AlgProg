#include "menu.h"

int main(void)
{
    int selecionada = 0;
    int sair = 1;

    InitWindow(LARGURA, ALTURA, "Menu Inicial");
    SetTargetFPS(60);

    while (!WindowShouldClose())
    {

        if (IsKeyPressed(KEY_UP)) // Lógica para manter a variavel "selecionada" entre 0 e 3
        {
            if (IsKeyPressed(KEY_UP) && selecionada == 0)
                selecionada = 4;

            selecionada = selecionada - 1;
        }
        else if (IsKeyPressed(KEY_DOWN))
        {
            selecionada = selecionada + 1;

            if (IsKeyPressed(KEY_DOWN) && selecionada == 4)
                selecionada = 0;
            }

        BeginDrawing();
        ClearBackground(GRAY);

        if (IsKeyDown(KEY_ENTER)) // Verifica se enter foi pressionado, caso for, ele faz conforme o switch case.
        {
            switch (selecionada)
            {
            case 0:
                DrawText("Novo Jogo!", 100, 100, TAMANHO_FONTE, GREEN);
                break;
            case 1:
                DrawText("Carregar Jogo!", 100, 100, TAMANHO_FONTE, GREEN);
                break;
            case 2:
                DrawText("Opcoes!", 100, 100, TAMANHO_FONTE, GREEN);
                break;
            case 3:
                sair = 0; // Flag para encerrar o programa.
                break;
            }
        }
        else
        {
            DesenhaMenu(selecionada);
        }

        EndDrawing();

        if (sair == 0)
        {
            break;
        }
    }

    CloseWindow();
    return 0;
}