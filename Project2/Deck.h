#ifndef DECK_H
#define DECK_H
#include <vector>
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
    Deck(){
        hearts= new string[SUIT]{"2","3","4","5","6","7","8","9","10","J","Q","K","A"};
        diamonds=new string[SUIT]{"2","3","4","5","6","7","8","9","10","J","Q","K","A"};
        spades=new string[SUIT]{"2","3","4","5","6","7","8","9","10","J","Q","K","A"};
        clubs=new string[SUIT]{"2","3","4","5","6","7","8","9","10","J","Q","K","A"};
        deck=new Card[DECK];
        topCard=0;
        fillDeck(deck,hearts,diamonds,spades,clubs);

    }
    virtual ~Deck(){
        delete [] hearts;
        delete [] diamonds;
        delete [] spades;
        delete [] clubs;
        delete [] deck;
    }

    Deck(const Deck &d){
        hearts=new string[SUIT];
        diamonds=new string[SUIT];
        spades=new string[SUIT];
        clubs=new string[SUIT];
        deck=new Card[DECK];

        for(int i=0;i<SUIT;i++){
            hearts[i]=d.hearts[i];
            diamonds[i]=d.diamonds[i];
            spades[i]=d.spades[i];
            clubs[i]=d.clubs[i];
        }
        for(int i=0;i<DECK;i++){
            deck[i]=d.deck[i];
        }
        topCard=d.topCard;
    }

    void shuffleCards(Card *a,int b){
        random_device rd;
        mt19937 g(rd());
        shuffle(a,a+b,g);
    }

    void fillDeck(Card *deck,string *he, string *di,string *sp, string *cl){
        for(int i=0;i<SUIT;i++){
            deck[i].setCard(he[i],"Hearts");
        }
        for(int i=SUIT;i<(2*SUIT);i++){
            deck[i].setCard(di[i-SUIT],"Diamonds");
        }
        for(int i=(2*SUIT);i<(3*SUIT);i++){
            deck[i].setCard(sp[i-(2*SUIT)],"Spades");
        }
        for(int i=(3*SUIT);i<(4*SUIT);i++){
            deck[i].setCard(cl[i-(3*SUIT)],"Clubs");
        }
    }

    void shuffleDeck(){
        shuffleCards(deck, DECK);
        topCard=0;
    }

    void resetDeck(){
        fillDeck(deck,hearts, diamonds, spades, clubs);
        shuffleDeck();
    }

    Card deal(){
        if(topCard>=DECK){
            resetDeck();
        }
        topCard++;
        return deck[topCard-1];
    }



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
    Deck& operator=(const Deck &d){
        if(this!=&d){
            for(int i=0;i<SUIT;i++){
                hearts[i]=d.hearts[i];
                diamonds[i]=d.diamonds[i];
                spades[i]=d.spades[i];
                clubs[i]=d.clubs[i];
            }
            for(int i=0;i<DECK;i++){
                deck[i]=d.deck[i];
            }
            topCard=d.topCard;
        }
        return *this;
    }

    
};

#endif