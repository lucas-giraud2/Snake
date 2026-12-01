struct Position
{
    unsigned int x{0};
    unsigned int y{0};

    bool Same_x(Position const& pos1, Position const& pos2) const;
    bool Same_y(Position const& pos1, Position const& pos2) const;
    bool Same(Position const& pos1, Position const& pos2) const;
};

bool Position::Same_x(Position const& pos1, Position const& pos2) const{
    return pos1.x == pos2.x;
}

bool Position::Same_y(Position const& pos1, Position const& pos2) const{
    return pos1.y == pos2.y;
}

bool Position::Same(Position const& pos1, Position const& pos2) const{
    return Same_x(pos1, pos2) && Same_y(pos1, pos2);
}