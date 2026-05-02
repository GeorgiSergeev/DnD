#include "character.hpp"
#include "dice.hpp"
#include <iostream>
Character::Character(std::string name, int strength, int dexterity, int constitution,
    int intelligence, int widsom, int charisma, int hp, int ac, Weapon weapon){
        name_ = name;
        strength_ = strength;
        dexterity_ = dexterity;
        constitution_ = constitution;
        intelligence_ = intelligence;
        wisdom_ = widsom;
        charisma_ = charisma;
        hit_point_ = hp;
        armor_class_ = ac;
        weapon_ = weapon{};
    }

bool Character::IsAlive() const {return hit_point_ > 0; }
void Character::Damage(int damage){
    hit_point_ -= damage;
    if(hit_point_ < 0) hit_point_ = 0;
    std::cout << "Получен урон: " << damage << "Здоровья осталось: " << hit_point_ << std::endl;
}
bool Character::Attack(Character& person){
    if(!IsAlive()){
        std::cout << "Персонаж мёртв и не может атаковать!" << std::endl;
        return false;
    }
    Dice d20{20};
    int value = d20.Rool();
    if(value >= person.getArmorClass()){
        int damage = weapon_.CalculateDamage();
        person.Damage(damage);
        std::cout << "Выбросил значение: " << value << "Попал!" << std::endl;
        return true;
    }
    if(value == 20){
        int damage = weapon_.CalculateDamage()*2;
        person.Damage(damage);
        std::cout << "Критическое попадание!" << std::endl;
        return true;
    }
    std::cout << "Выбросил значение: " << value << "Промах!" << std::endl;
    return false;
}

std::string Character::getName() const {return name_; }
int Character::getStrength() const {return strength_; }
int Character::getDexterity() const {return dexterity_; }
int Character::getConstitution() const {return constitution_; }
int Character::getIntelligence() const {return intelligence_; }
int Character::getWisdom() const {return wisdom_; }
int Character::getCharisma() const {return charisma_; }
int Character::getArmorClass() const {return armor_class_; }
int Character::getHitPoint() const {return hit_point_; }