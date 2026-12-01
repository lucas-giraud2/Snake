#include <vector>
#include "position.hpp"

enum class Direction{
    Haut,
    Droite,
    Bas,
    Gauche,
};

struct Snake{
    std::vector<Position> body{};
    Direction direction{};
    unsigned score{0};
};