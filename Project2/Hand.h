#ifndef HAND_H
#define HAND_H
#include "Cards.h"

class Hand: public Cards{
    private:
    double handSize;


    public:
    Hand();

    virtual string getHand();
    virtual void printHand()=0;

    virtual double setHndSize();
    virtual void getHndSize()=0;

};


#endif