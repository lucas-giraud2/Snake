#include <iostream>

#include "plateau.hpp"
#include "snake.hpp"
#include "nourriture.hpp"

void affichage_jeu(Plateau const& plateau, Snake const& snake, Position food){
    std::cout << std::string(plateau.width, '-') << std::endl;
    for(unsigned i=1; i<plateau.height-1; i++){
        for(unsigned j=0; j<plateau.width; j++){
            Position actuelle{j, i};
            if(plateau.Plateau::IsMur(actuelle)){
                std::cout << "|";
            }
            else if(actuelle.Position::Same(food)){
                std::cout << "#";
            }
            else if(snake.body[0].Position::Same(actuelle)){
                std::cout << "0";
            }
            else{
                bool corps{false};
                for(unsigned corps_snake=1; corps_snake<snake.body.size(); corps_snake++){
                    if(snake.body[corps_snake].Position::Same(actuelle)){
                        corps = true;
                    }
                }
                if(corps){
                    std::cout << "o";
                }
                else{
                    std::cout << " ";
                }
            }
        }
        std::cout << "\n";
    }
    std::cout << std::string(plateau.width, '-') << std::endl;
}

void affichage_perdu(){
    std::cout << "     " << "Vous avez perdu !";
}