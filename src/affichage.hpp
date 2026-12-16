#pragma once
#include "plateau.hpp"
#include "snake.hpp"

int affiche_menu();
int affiche_mode();
void choix_mode(Plateau& plateau, Snake& snake, int mode);
void affichage_jeu(Plateau const& plateau, Snake const& snake, Position& food);
void affichage_perdu(Snake& snake);