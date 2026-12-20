#ifndef HAND_H
#define HAND_H
#include "Card.h"
#include <iostream>

using namespace std;

class Hand{
    protected:
    Card *cards;//4+8=12+3=15+3=18+3=21
    int handSize;
    static constexpr int CAP=11;//4 A, 4 2s,3 3s=11 cards max 

    public:
    Hand(){
        handSize=0;
        cards=new Card[CAP];
    }

    virtual ~Hand(){
        delete [] cards;
    }

    Hand(const Hand &h){
        handSize=h.handSize;
        cards=new Card[CAP];
        for(int i=0;i<handSize;i++){
            cards[i]=h.cards[i];
        }
    }

    void clear(){
        handSize=0;
    }
    virtual int playerScore() const=0;

    void addCard(const Card &c){
        if(handSize==CAP){
            return;
        }else{
        cards[handSize]=c;
        handSize+=1;
        }
}

    //getters

    int getHandSize() const{
        return handSize;
    }

    string getHand() const{
        string h="";
        for(int i=0;i<handSize;i++){
            h+=cards[i].getRank()+" of "+cards[i].getSuit();//builds card string
            if(i<handSize-1){//prevents comma behind last card
                h+=", ";
            }
        }
        return h;
    }
    Card getCard(int c)const{
        return cards[c];
    }

    //prints hand for usr/plyr
    virtual void printHand() const{
        cout<<getHand()<<" (Value: "<<playerScore()<<")\n";
    }
    //op overload
    Hand& operator=(const Hand &h){
        if(this!=&h){
            delete [] cards;
            handSize=h.handSize;
            cards=new Card[CAP];
            for(int i=0;i<handSize;i++){
                cards[i]=h.cards[i];
            }
        }
        return *this;
    }
    Hand& operator +=(const Card &c){
        addCard(c);
        return *this;
        }
};


#endif