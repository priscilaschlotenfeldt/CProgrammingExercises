/**
 * ============================================================================
 * Projeto: Donkey Kong INF - DKINF
 * ----------------------------------------------------------------------------
 * Este programa contém a função main() principal, integrando todos os módulos,
 * arquivos de cabeçalho e funcionalidades que compõem o jogo completo
 *
 * O jogo Donkey Kong INF - DKINF é uma releitura baseada no jogo clássico com  
 * dinâmica de plataforma, utilizando a biblioteca Raylib 6.0 para a renderização 
 * gráfica manipulação de estados e controle do ciclo de jogo
 * ============================================================================
 */

// Inclusão dos contratos (cabeçalhos)
#include "../include/menu.h"
#include "../include/opcoes.h"
#include "../include/jogo_definitivo.h"

#define SCREEN_WIDTH 850    // Declaração da largura da tela de renderização 
#define SCREEN_HEIGHT 730  // Declaração da altura da tela de renderização


int main(void)
{

    InitWindow(SCREEN_WIDTH, SCREEN_HEIGHT, "Donkey Kong INF - DKINF"); // Inicialização a janela
    SetTargetFPS(60);   // FPS de 60
    SetExitKey(0);  // ESC fecha o jogo
    
    InitAudioDevice(); // Inicialização do áudio

    MENU menu; 
    float variacaoTempo;

    iniciarMenu(&menu, SCREEN_WIDTH, SCREEN_HEIGHT); // Inicialização no menu
    carregarRecursosMenu(&menu); // Carrega todos os recursos (imagens, animações e áudio) do menu
    iniciarOpcoes(); // Opções de direcionamento para outras telas

    // Looping para executar menu até a opções 'Sair' seja selecionada
    while (menu.telaAtual != TELA_SAIR)
    {
        if (WindowShouldClose())
            solicitarSaidaMenu(&menu); // Solicita confirmação com 'Sim' ou 'Não' para fechar o menu

        variacaoTempo = GetFrameTime();
        atualizarMenu(&menu,variacaoTempo, SCREEN_WIDTH, SCREEN_HEIGHT); // Atualiza as interações junto ao usuário

        // Menu é desenhado, com animação e áudio
        BeginDrawing();
        ClearBackground(BLACK);
        desenharMenu(&menu, SCREEN_WIDTH, SCREEN_HEIGHT);
        EndDrawing();

        UpdateMusicStream(menu.recursos.musicaMenu);
    }

    // Finaliza os recursos do menu (imagens, animações e áudio) e fecha a janela
    descarregarRecursosMenu(&menu);
    CloseAudioDevice();
    CloseWindow();

    return 0;
}