#ifndef PLYRHAND_H
#define PLYRHAND_H
#include "Player.h"
#include "BJHand.h"

class PlyrHand: public Player{
    protected:
    BJHand hand;
    int bet;
    bool forfeit;

    public:
    PlyrHand();
    
    PlyrHand(string n, int c);

    class BadBet{
        private:
        int amt;

        public:
        BadBet(int a){
            amt=a;
        }
        int getAmt()const{
            return amt;
        }
    };

    void setBet(int b);

    void doubleBet();

    void forfeited(){
        forfeit=true;
    }

    void newRound();

    bool canDouble()const{//dbl down
        return hand.getHandSize()==2&& bet*2<=chips;
    }

    bool wantsHit();

    void showHand()const;

    //getters
    BJHand& getHand(){
        return hand;
    }
    const BJHand& getHand() const{
        return hand;
    }
    int getBet()const{
        return bet;
    }
    bool isForfeit()const{
        return forfeit;
    }

};

#endif
