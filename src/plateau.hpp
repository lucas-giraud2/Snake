#pragma once
#include "position.hpp"
#include <vector>
#include <string>

struct Plateau{
    unsigned width{};
    unsigned height{};
    std::vector<Position> murs{};
    bool murs_internes{false};
    unsigned niveau{};
    std::vector<std::string> niveau_murs_interne{};

    Plateau Creation(int a);
    void InitMurs();
    bool IsMur(Position const& pos) const;
};