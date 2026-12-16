#include <iostream>

#include "plateau.hpp"
#include "snake.hpp"
#include "nourriture.hpp"
#include "affichage.hpp"

int affiche_menu(){
    std::cout << "Bienvenue dans le jeu du Snake\n Choisissez la taille du plateau :" << std::endl;
    std::cout << "1: Petit (30x10)\n";
    std::cout << "2: Moyen (40x15)\n";
    std::cout << "3: Grand (50x20)\n\n";
    int a{};
    std::cout << "Entrer un nombre : ";
    std::cin >> a;

   return a;
}

int affiche_mode(){
    std::cout << "Choisissez votre mode de jeu :" << std::endl;
    std::cout << "1: Gele\n";
    std::cout << "2: Murs internes\n";
    int mode{};
    std::cout << "Entrer un nombre : ";
    std::cin >> mode;

    return mode;
}

int affiche_niveaux_murs_internes(){
    std::cout << "Choisissez votre niveau de jeu :" << std::endl;
    std::cout << "1: Facile\n";
    std::cout << "2: Moyen\n";
    std::cout << "3: Difficile\n";
    int niveau{};
    std::cout << "Entrer un nombre : ";
    std::cin >> niveau;

    return niveau;
}

void choix_mode(Plateau& plateau, Snake& snake, int mode){
    switch(mode){
        case 1:
            snake.gele = true;
            break;
        case 2:
            plateau.murs_internes = true;
            plateau.niveau = affiche_niveaux_murs_internes();
            break;
        default:
            break;
    }
}

void affichage_jeu(Plateau const& plateau, Snake const& snake, Position& food){
    std::cout << std::endl;
    std::cout << std::string(plateau.width, '#') << std::endl;
    for(unsigned i=1; i<plateau.height-1; i++){
        for(unsigned j=0; j<plateau.width; j++){
            Position actuelle{j, i};
            if(plateau.Plateau::IsMur(actuelle)){
                std::cout << "#";
            }
            else if(actuelle.Position::Same(food)){
                std::cout << "*";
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
    std::cout << std::string(plateau.width, '#') << std::endl;
}

void affichage_perdu(Snake& snake){
    std::cout << "     " << "Vous avez perdu !";
    std::cout << "     " << "Votre score est de : " << snake.score << std::endl;
    std::cout << "     " << "Appuyez sur Echap pour quitter.";

}