#include <chrono>
#include <iostream>
#include <string>
#include <thread>
#include <terminal_ctrl.hpp>
#include <ctime>

#include "position.hpp"
#include "plateau.hpp"
#include "snake.hpp"
#include "affichage.hpp"
#include "nourriture.hpp"

int main(){
    std::srand(std::time(nullptr));
    int a = affiche_menu();

    Plateau plateau{};
    Snake snake{};
    plateau.Creation(a);
    
    int mode{affiche_mode()};
    choix_mode(plateau, snake, mode);
    
    plateau.InitMurs();
    snake.Init(plateau, 3);
    Position food{spawn_food(plateau,snake)};
    

    // Active le mode "raw" du terminal sous Linux et MacOS pour lire les touches sans appuyer sur Entrée. Sous Windows, ne fait rien car _getch() lit déjà les touches directement
    // Ce mode raw est automatiquement désactivé à la fin du programme
    terminal_ctrl::RawModeGuard raw_mode {};
    terminal_ctrl::save_default_attributes();

    // Cache le curseur pour éviter les clignotements pendant le redessin.
    terminal_ctrl::set_cursor_visibility(false);
    terminal_ctrl::clear_screen();

    bool running {true};

    while(running){
        terminal_ctrl::set_cursor_position(1, 1);
        std::cout << "Snake template\n";
        std::cout << "Appuyez sur Echap pour quitter\n";
        affichage_jeu(plateau, snake, food);
        // Vide toutes les touches en attente sans bloquer la boucle de jeu
        while (std::optional<terminal_ctrl::KeyCode> const key { terminal_ctrl::get_key_non_blocking() }) {
            if (*key == terminal_ctrl::KeyCode::KEY_ESCAPE) {
                running = false;
            }
            switch(*key){
                case terminal_ctrl::KeyCode::KEY_UP:
                    snake.ChangeDirection(Direction::Haut);
                    break;
                case terminal_ctrl::KeyCode::KEY_RIGHT:
                    snake.ChangeDirection(Direction::Droite);
                    break;
                case terminal_ctrl::KeyCode::KEY_DOWN:
                    snake.ChangeDirection(Direction::Bas);
                    break;
                case terminal_ctrl::KeyCode::KEY_LEFT:
                    snake.ChangeDirection(Direction::Gauche);
                    break;
                default:
                    break;
            }
        }
        if(!running){
            break;
        }
        snake.Deplace();
        if(snake.Collision(plateau)){
            break;
        }
        if(snake.body[0].Position::Same(food)){
            snake.score += 1;
            snake.body.push_back(snake.body.back());
            food = {spawn_food(plateau,snake)};
        }
        // Simule une frame avec une pause: ajustez la durée pour changer la vitesse du jeu
        std::this_thread::sleep_for(std::chrono::milliseconds(150));
    }

    terminal_ctrl::clear_screen();
    terminal_ctrl::set_cursor_position(1, 1);
    affichage_perdu(snake);
    while(true){
        if(auto const key = terminal_ctrl::get_key_non_blocking()){
            if(*key == terminal_ctrl::KeyCode::KEY_ESCAPE){
                break;
            }
        }
    }

    terminal_ctrl::restore_default_attributes();
    // Restaure le curseur et efface l'écran avant de quitter
    terminal_ctrl::set_cursor_visibility(true);
    terminal_ctrl::clear_screen();

    return 0;
}