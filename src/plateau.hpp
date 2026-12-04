#pragma once
#include "position.hpp"
#include <vector>

struct Plateau{
    unsigned width{};
    unsigned height{};
    std::vector<Position> murs{};

    static Plateau Creation(int a);
    void InitMurs();
    bool IsMur(Position const& pos) const;
};