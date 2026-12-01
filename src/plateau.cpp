#include <vector>
#include "plateau.hpp"
#include "position.hpp"

void InitMurs(Plateau plateau){
    for(unsigned x=0; x<plateau.width; x++){
        plateau.murs.push_back({x, 0});
        plateau.murs.push_back({x, plateau.height-1});
    }
    for(unsigned y=1; y<plateau.height-1; y++){
        plateau.murs.push_back({0, y});
        plateau.murs.push_back({plateau.width-1, y});
    }
}

bool IsMur(Plateau plateau, Position pos){
    for(Position elt : plateau.murs){
        if(pos.Same(elt)){
            return true;
        }
    }
    return false;
}