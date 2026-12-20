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
    PlyrHand():Player(){
        bet=0;
        forfeit=false;
    }
    
    PlyrHand(string n, int c):Player(n,c){
        bet=0;
        forfeit=false;
    }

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

    void setBet(int b){
        if(b<1||b>chips){
            throw BadBet(b);
        }
        bet=b;
    }

    void doubleBet(){
        if(bet*2>chips){
            throw BadBet(bet*2);
        }
        bet*=2;
    }

    void forfeited(){
        forfeit=true;
    }

    void newRound(){
        hand.clear();
        bet=0;
        forfeit=false;
    }

    bool canDouble()const{//dbl down
        return hand.getHandSize()==2&& bet*2<=chips;
    }

    bool wantsHit(){
        if(hand.playerScore()>=21){
            return false;
        }
        char usr;
        bool run=true;
        bool hit=false;

        while(run==true){
            cout<<"To hit, press 1. To stand/stay, press 2. \n";
            cin>>usr;
            cin.ignore(100, '\n');
            if(usr=='1'){
                hit=true;
                run=false;
            }else if(usr=='2'){
                hit=false;
                run=false;
            }else{
                cout<<"Invalid input.\n";
            }
        }
        return hit;
    }

    void showHand() const{
        cout<<name<<"'s hand: ";
        hand.printHand();
    }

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