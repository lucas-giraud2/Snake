#include "position.hpp"

bool Position::Same_x(Position const& pos2) const{
    return x == pos2.x;
}

bool Position::Same_y(Position const& pos2) const{
    return y == pos2.y;
}

bool Position::Same(Position const& pos2) const{
    return Same_x(pos2) && Same_y(pos2);
}