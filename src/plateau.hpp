#pragma once
#include "position.hpp"
#include <vector>

struct Plateau{
    unsigned width{};
    unsigned height{};
    std::vector<Position> murs{};

    void InitMurs();
    bool IsMur(Position const& pos) const;
};