#include <chrono>
#include <iostream>
#include <thread>
#include <terminal_ctrl.hpp>

#include "position.hpp"
#include "plateau.hpp"
#include "snake.hpp"

int main(){
    Plateau plateau{15, 15};
    plateau.InitMurs();

    return 0;
}