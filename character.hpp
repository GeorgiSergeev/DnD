#ifndef CHARACTER_HPP
#define CHARACTER_HPP

#include <string>
#include "weapon.hpp"
class Character{
    std::string name_;
    int strength_;
    int dexterity_;
    int constitution_;
    int intelligence_;
    int wisdom_;
    int charisma_;
    int hit_point_;
    int armor_class_;
    Weapon weapon_;
    public:
    Character(std::string name, int strength, int dexterity, int constitution,
    int intelligence, int widsom, int charisma, int hp, int ac, Weapon weapon);
    //методы
    bool IsAlive() const;
    void Damage(int damage);
    bool Attack(Character& person);
    //геттеры
    std::string getName() const;
    int getStrength() const;
    int getDexterity() const;
    int getConstitution() const;
    int getIntelligence() const;
    int getWisdom() const;
    int getCharisma() const;
    int getHitPoint() const;
    int getArmorClass() const;
};
#endif
