#ifndef BJHAND_H
#define BJHAND_H
#include "Hand.h"

class BJHand: public Hand{

    private:
    int aceValue(int &total)const;

    public:
    BJHand():Hand(){};

    int playerScore()const;

    void printHand()const;

    void printHandDealerHidden()const;

    //game states of hands
    bool isBust() const{
        return playerScore()>21;
    }
    bool isBJ() const{
        return handSize==2&& playerScore()==21;
    }
    
};

#endif
