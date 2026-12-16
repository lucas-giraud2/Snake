#include "position.hpp"
#include "plateau.hpp"
#include "snake.hpp"

void Snake::Init(Plateau const& plateau, unsigned taille){
    body.front() = {plateau.width/2, plateau.height/2};
    for(unsigned i=1; i<taille; i++){
        if(!plateau.Plateau::IsMur({(plateau.width/2)-i, plateau.height/2})){
            body.push_back({(plateau.width/2)-i, plateau.height/2});
        }
    }
}

void Snake::choix_mode(int mode){
    switch(mode){
        case 1:
            gele = true;
            break;
        default:
            break;
    }
}

void Snake::Deplace(){
    switch(direction){
        case Direction::Droite:
            for(std::size_t i=body.size()-1; i>0; i--){
                body[i] = body[i-1];
            }
            body[0].x += 1;
            if(gele){
                body.push_back({body[body.size()-1].x - 1, body[body.size()-1].y});
            }
            break;
        case Direction::Bas:
            for(std::size_t i=body.size()-1; i>0; i--){
                body[i] = body[i-1];
            }
            body[0].y += 1;
            if(gele){
                body.push_back(body[body.size()-1]);
            }
            break;
        case Direction::Gauche:
            for(std::size_t i=body.size()-1; i>0; i--){
                body[i] = body[i-1];
            }
            body[0].x -= 1;
            if(gele){
                body.push_back({body[body.size()-1].x + 1, body[body.size()-1].y});
            }
            break;
        case Direction::Haut:
            for(std::size_t i=body.size()-1; i>0; i--){
                body[i] = body[i-1];
            }
            body[0].y -= 1;
            if(gele){
                body.push_back(body[body.size()-1]);
            }
            break;
    }
}

void Snake::ChangeDirection(Direction New_direction){
    direction = New_direction;
}

bool Snake::Collision(Plateau const& plateau) const{
    for(std::size_t i=1; i<body.size(); i++){
        if(body[0].Same(body[i])){
            return true;
        }
    }
    return plateau.IsMur(body[0]);
}
