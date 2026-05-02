#ifndef WEAPON_HPP
#define WEAPON_HPP
#include <string>
#include "dice.hpp"
class Weapon{
    std::string name_;
    Dice damage_dice_;
    int damage_bonus_;
    public:
    Weapon();
    Weapon(std::string name, int dd, int db);

    int CalculateDamage();
};
#endif