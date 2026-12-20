#include "Dealer.h"

bool Dealer::wantsHit(){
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

void Dealer::showHand() const{
    cout<<"Dealer's Hand: ";
    if(hidden==true){
        hand.printHandDealerHidden();
    }else{
        hand.printHand();
    }
}

bool Dealer::showsAce()const{
    if(hand.getHandSize()<1){
        return false;
    }
    return hand.getCard(0).isAce();
}
