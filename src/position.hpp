#pragma once

struct Position {
    unsigned x{0};
    unsigned y{0};

    bool Same_x(Position const& pos2) const;
    bool Same_y(Position const& pos2) const;
    bool Same(Position const& pos2) const;
};