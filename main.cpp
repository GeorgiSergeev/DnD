#include "character.hpp"
#include "dice.cpp"
#include "weapon.cpp"

int main(){
    Weapon sword{"Меч", 6,3};
    Weapon goblin_sword("Палка", 4, 2);
    Character knight(
        "Sir Aldric of Thornwood",  // имя
        16,  // strength - сила (+3 мод)
        12,  // dexterity - ловкость (+1)
        14,  // constitution - телосложение (+2)
        10,  // intelligence - интеллект (0)
        12,  // wisdom - мудрость (+1)
        14,  // charisma - харизма (+2)
        52,  // hp - хиты (10 уровень? Или 5 уровень с CON 14)
        18,  // ac - броня (латы 18)
        sword
);
    Character goblin(
    "Snikkit Fingersnap",  // имя
    8,   // strength - сила (-1 мод) — гоблины слабые
    16,  // dexterity - ловкость (+3) — главная характеристика
    12,  // constitution - телосложение (+1)
    10,  // intelligence - интеллект (0)
    10,  // wisdom - мудрость (0)
    10,  // charisma - харизма (0)
    28,  // hp - хиты (4-5 уровень)
    15,  // ac - броня (кожаный доспех 11 + ловкость 3 + возможно щит = 15)
    goblin_sword
    );
    while(knight.IsAlive() && goblin.IsAlive()){
        knight.Attack(goblin);
        if(goblin.IsAlive()){
            goblin.Attack(knight);
        }
    }
    return 0;

}