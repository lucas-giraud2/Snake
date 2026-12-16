#pragma once
#include <vector>
#include "plateau.hpp"

enum class Direction{
    Haut,
    Droite,
    Bas,
    Gauche,
};

struct Snake{
    std::vector<Position> body{{0,0}};
    Direction direction{Direction::Droite};
    unsigned score{0};
    bool gele{false};

    void Init(Plateau const& plateau, unsigned taille);
    void choix_mode(int mode);
    void Deplace();
    void ChangeDirection(Direction New_direction);
    bool Collision(Plateau const& plateau) const;
};