#include "position.hpp"
#include "plateau.hpp"
#include "snake.hpp"

void Snake::Init(Plateau plateau, unsigned taille){
    body.front() = {plateau.width/2, plateau.height/2};
    for(unsigned i=0; i<taille; i++){
        if(!plateau.Plateau::IsMur({(plateau.width/2)-i, plateau.height/2})){
            body.push_back({(plateau.width/2)-i, plateau.height/2});
        }
    }
}

void Snake::Deplace(){
    switch(direction){
        case Direction::Droite:
            for(std::size_t i=body.size(); i>1; i--){
                body[i] = body[i-1];
            }
            body[0].x += 1;
        case Direction::Bas:
            for(std::size_t i=body.size(); i>1; i--){
                body[i] = body[i-1];
            }
            body[0].y -= 1;
        case Direction::Gauche:
            for(std::size_t i=body.size(); i>1; i--){
                body[i] = body[i-1];
            }
            body[0].x -= 1;
        case Direction::Haut:
            for(std::size_t i=body.size(); i>1; i--){
                body[i] = body[i-1];
            }
            body[0].y += 1;
    }
}

void Snake::ChangeDirection(Direction New_direction){
    direction = New_direction;
}

bool Snake::Collision() const{
    for(std::size_t i=0; i<body.size(); i++){
        for(std::size_t j=0; j<body.size(); j++){
            if(body[i].Same(body[j])){
                return true;
            }
        }
    }
    return false;
}
