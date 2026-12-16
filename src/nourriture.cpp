#include <random>

#include "nourriture.hpp"
#include "position.hpp"

Position spawn_food(Plateau const& plateau, Snake const& snake){
    bool valide{false};
    Position pos{};
    while(!valide){
        unsigned pos_x = 1 + (std::rand() % (plateau.width - 2));
        unsigned pos_y = 1 + (std::rand() % (plateau.height - 2));
        pos = {pos_x, pos_y};
        valide = true;
        for(std::size_t i=0; i<snake.body.size(); i++){
            if(pos.Same(snake.body[i]) && !plateau.IsMur(pos)){
                valide = false;
                break;
            }
        }
    }
    return pos;
}