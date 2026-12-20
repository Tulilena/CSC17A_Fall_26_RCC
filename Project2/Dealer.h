#ifndef DEALER_H
#define DEALER_H
#include "PlyrHand.h"
#include <cstdlib>

class Dealer:public PlyrHand{

    private:
    bool hidden;

    public:
    Dealer():PlyrHand("Dealer", 0){
        hidden=true;
    }

    bool wantsHit();

    void hide(){
        hidden=true;
    }
    void show(){
        hidden=false;
    }

    void showHand()const;
    bool showsAce()const;
};



#endif
