#ifndef CARDS_H
#define CARDS_H
#include <vector>
#include <random>
#include <algorithm>
#include <string>

using namespace std;

class Cards{
    protected:
    static constexpr int SUIT=13;
    static constexpr int DECK=52;
    string *hearts;//needs to be string instead of char bc of 10 not being a char
    string *diamonds;
    string *spades;
    string *clubs;
    string *deck;

    public:
    Cards(){
        hearts= new string[SUIT]{"2","3","4","5","6","7","8","9","10","J","Q","K","A"};
        diamonds=new string[SUIT]{"2","3","4","5","6","7","8","9","10","J","Q","K","A"};
        spades=new string[SUIT]{"2","3","4","5","6","7","8","9","10","J","Q","K","A"};
        clubs=new string[SUIT]{"2","3","4","5","6","7","8","9","10","J","Q","K","A"};
        deck=new string[DECK];
        fillDeck(deck,hearts,diamonds,spades,clubs);

    }

    void shuffleCards(string *&a, static int b){
        random_device rd;
        mt19937 g(rd());
        shuffle(a,a+b,g);
    }

    void fillDeck(string *&deck,string *he, string *di,string *sp, string *cl){
        for(int i=0;i<SUIT;i++){
            deck[i]=he[i];
        }
        for(int i=SUIT;i<(2*SUIT);i++){
            deck[i]=di[i];
        }
        for(int i=(2*SUIT);i<(3*SUIT);i++){
            deck[i]=sp[i];
        }
        for(int i=(3*SUIT);i<(4*SUIT);i++){
            deck[i]=cl[i];
        }
    }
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
    
};

#endif