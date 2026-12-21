#include "Hand.h"

Hand::Hand(){
    handSize=0;
    cards=new Card[CAP];
}

Hand::Hand(const Hand &h){
    handSize=h.handSize;
    cards=new Card[CAP];
    for(int i=0;i<handSize;i++){
        cards[i]=h.cards[i];
    }
}

void Hand::addCard(const Card &c){
    if(handSize==CAP){
        return;
    }else{
    cards[handSize]=c;
    handSize+=1;
    }
}

string Hand::getHand() const{
    string h="";
    for(int i=0;i<handSize;i++){
        h+=cards[i].getRank()+" of "+cards[i].getSuit();//builds card string
        if(i<handSize-1){//prevents comma behind last card
            h+=", ";
        }
    }
    return h;
}

void Hand::printHand() const{
    cout<<getHand()<<" (Value: "<<playerScore()<<")\n";
}

Hand& Hand::operator=(const Hand &h){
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

Hand& Hand::operator +=(const Card &c){
    addCard(c);
    return *this;
    }
