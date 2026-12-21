#ifndef BLACKJACK_H
#define BLACKJACK_H
#include "Deck.h"
#include "Game.h"
#include "PlyrHand.h"
#include "Dealer.h"
#include "InputChecker.h"
#include <iostream>
#include <string>

using namespace std;

class Blackjack:public Game, public Deck{
    private:
    PlyrHand plyr;
    Dealer dlr;
    int begChips;
    int minBet;
    int insur;
    bool named;
    

    public:
    Blackjack();

    virtual ~Blackjack(){}

    void askName();

    void dealStart();

    void placeBet();

    void offerInsur();

    void takeTurn(PlyrHand *p);

    void plyrTurn();
    void dlrTurn();
    void settle();

    void playRound();
    void run();

    void resetChips(){
        plyr.setChips(begChips);
    }

    void rules()const;
        void showStats()const;

    void bjSettings();


};

#endif
