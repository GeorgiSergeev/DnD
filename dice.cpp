#include <random>
#include "dice.hpp"
Dice::Dice(int sides,int count) : sides_(sides), count_(count) {}
int Dice::Rool(){
    return ((rand() % sides_) + 1)*count_;
}
