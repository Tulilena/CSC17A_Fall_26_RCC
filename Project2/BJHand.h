#ifndef BJHAND_H
#define BJHAND_H
#include "Hand.h"

class BJHand: public Hand{

    private:
    int aceValue(int &total) const{
        total=0;
        int aces=0;
        for(int i=0;i<handSize;i++){
            total+=cards[i].getVal();
            if(cards[i].isAce()==true){
                aces++;
            }
        }
        while(total>21 && aces>0){//lets aces become 1 instead of 11 if bust
            total-=10;
            aces--;
        }
        return aces;
        
    }

    public:
    BJHand():Hand(){};

    int playerScore() const{
        int total=0;
        aceValue(total);
        return total;
    }

    void printHand()const{
        cout<<getHand()<< " (Value: "<<playerScore()<<")";
        if(isBJ()==true){
            cout<<" Congrats! Blackjack!";
        }else if(isBust()==true){
            cout<<" Darn, bust!";
        }
        cout<<endl;
    }

    void printHandDealerHidden()const{
        if(handSize>0){
            cout<<cards[0].getRank()<<" of "<<cards[0].getSuit()<<", [Hidden Card]\n";      
          }
    }

    //game states of hands
    bool isBust() const{
        return playerScore()>21;
    }
    bool isBJ() const{
        return handSize==2&& playerScore()==21;
    }
    
};

#endif