#include <vector>
#include "plateau.hpp"
#include "position.hpp"

Plateau Plateau::Creation(int a){
    Plateau plateau{};
    switch(a){
        case 1:
            plateau = {30, 10};
            break;
        case 2:
            plateau = {40, 15};
            break;
        case 3:
            plateau = {50, 20};
            break;
        default:
            plateau = {30, 10};
            break;
    }
    return plateau;
}

void Plateau::InitMurs(){
    for(unsigned x=0; x<width; x++){
        murs.push_back({x, 0});
        murs.push_back({x, height-1});
    }
    for(unsigned y=1; y<height-1; y++){
        murs.push_back({0, y});
        murs.push_back({width-1, y});
    }
}

bool Plateau::IsMur(Position const& pos) const{
    for(Position elt : murs){
        if(pos.Same(elt)){
            return true;
        }
    }
    return false;
}