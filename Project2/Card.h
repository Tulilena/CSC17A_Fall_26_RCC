#ifndef CARD_H
#define CARD_H
#include <string>

using namespace std;

class Card{
    private:
    string rank;
    string suit;
    int value;

    public:
    Card();

    Card(string r, string s){
        setCard(r,s);
    }

    void setCard(string r, string s);

    bool isAce()const{
        return rank=="A";
    }


    //getters
    string getRank() const{
        return rank;
    }
    string getSuit() const{
        return suit;
    }
    int getVal()const{
        return value;
    }

    
};

#endif
