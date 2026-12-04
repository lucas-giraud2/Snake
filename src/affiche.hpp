#pragma once
#include "plateau.hpp"
#include "snake.hpp"

void affichage_jeu(Plateau const& plateau, Snake const& snake, Position food);
void affichage_perdu();