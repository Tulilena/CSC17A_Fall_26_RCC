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

    bool wantsHit(){
        int ds=hand.playerScore();
        if(ds<17){
            return true;
        }else if(ds==17){
            int riskHit=rand()%4+1;
            if(riskHit==1){
                return true;
            }else{
                return false;
            }
        }else{
            return false;
        }
    }

    void hide(){
        hidden=true;
    }
    void show(){
        hidden=false;
    }

    void showHand() const{
        cout<<"Dealer's Hand: ";
        if(hidden==true){
            hand.printHandDealerHidden();
        }else{
            hand.printHand();
        }
    }
    bool showsAce()const{
        if(hand.getHandSize()<1){
            return false;
        }
        return hand.getCard(0).isAce();
    }
};



#endif