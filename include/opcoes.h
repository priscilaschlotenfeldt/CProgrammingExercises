// Declarações dos protótipos das funções responsável pelo gerenciamento 
// de volume da música do menu principal e do jogo
// Incluido em: 'opcoes.c' e em qualquer outro módulo que interaja com o jogo

#ifndef OPCOES_H
#define OPCOES_H

#include "menu.h"
#include <stdbool.h>

// Protótipo das funções utilizadas
void iniciarOpcoes(void);
void atualizarOpcoes(MENU *menu, float dt);
void desenharOpcoes(const MENU *menu, int SCREEN_WIDTH, int SCREEN_HEIGHT);
float obterVolumeMusica(void);
float obterVolumeEfeitosSonoros(void);
bool obterMusicaLigada(void);
void definirVolumeMusica(float volume);
void definirVolumeEfeitosSonoros(float volume);
void definirMusicaLigada(bool ligada);

#endif 
