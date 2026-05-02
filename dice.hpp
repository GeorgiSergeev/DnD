#ifndef DICE_HPP
#define DICE_HPP
class Dice{
    int sides_;
    int count_{1};
    public:
    Dice(int sides, int count = 1 );
    int Rool();
};
#endif