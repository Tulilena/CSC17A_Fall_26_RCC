#ifndef HAND_H
#define HAND_H
#include "Card.h"
#include <iostream>

using namespace std;

class Hand{
    protected:
    Card *cards;//4+8=12+3=15+3=18+3=21
    int handSize;
    static constexpr int CAP=11;//4 A, 4 2s,3 3s=11 cards max 

    public:
    Hand();

    virtual ~Hand(){
        delete [] cards;
    }

    Hand(const Hand &h);

    void clear(){
        handSize=0;
    }
    virtual int playerScore() const=0;

    void addCard(const Card &c);

    //getters

    int getHandSize() const{
        return handSize;
    }

    string getHand()const;
    Card getCard(int c)const{
        return cards[c];
    }

    //prints hand for usr/plyr
    virtual void printHand()const;
    //op overload
    Hand& operator=(const Hand &h);
    Hand& operator +=(const Card &c);
};


#endif
