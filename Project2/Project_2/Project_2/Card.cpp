#include "Card.h"

Card::Card(){
    rank="A";
    suit="Spades";
    value=11;
}

void Card::setCard(string r, string s){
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
