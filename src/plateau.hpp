#pragma once
#include "position.hpp"
#include <vector>

struct Plateau{
    unsigned width{};
    unsigned height{};
    std::vector<Position> murs{};
    bool murs_internes{false};

    static Plateau Creation(int a);
    void InitMurs();
    bool IsMur(Position const& pos) const;
};