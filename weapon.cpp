#include "weapon.hpp"

Weapon::Weapon() {}
Weapon::Weapon::Weapon(std::string name, int dd, int db) : name_(name), damage_dice_(dd), damage_bonus_(db) {}
int Weapon::CalculateDamage(){
    return damage_dice_.Rool() + damage_bonus_;
}