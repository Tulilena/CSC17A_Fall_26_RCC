#ifndef DECK_H
#define DECK_H
#include <random>
#include <algorithm>
#include <string>

#include "Card.h"

using namespace std;

class Deck{
    protected:
    static constexpr int SUIT=13;
    static constexpr int DECK=52;
    string *hearts;//needs to be string instead of char bc of 10 not being a char
    string *diamonds;
    string *spades;
    string *clubs;
    Card *deck;
    int topCard;

    public:
    Deck();
    virtual ~Deck();

    Deck(const Deck &d);

    void shuffleCards(Card *a,int b);

    void fillDeck(Card *deck,string *he, string *di,string *sp, string *cl);

    void shuffleDeck();

    void resetDeck();

    Card deal();



    //getters
    string* getHearts()const{
        return hearts;
    }
    string* getDiamonds()const{
        return diamonds;
    }
    string* getSpades()const{
        return spades;
    }
    string* getClubs()const{
        return clubs;
    }

    int getCardsLeft() const{
        return DECK-topCard;
    }

    //op overload
    Deck& operator=(const Deck &d);

    
};

#endif
