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
    Card(){
        rank="A";
        suit="Spades";
        value=11;
    }

    Card(string r, string s){
        setCard(r,s);
    }

    void setCard(string r, string s){
        rank=r;
        suit=s;
        if(r=="J"||r=="Q"||r=="K"){
            value=10;
        }else if(r=="A"){
            value=11;
        }else{
            value=stoi(r);
        }
    }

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