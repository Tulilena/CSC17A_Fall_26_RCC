#include "PlyrHand.h"

PlyrHand::PlyrHand():Player(){
    bet=0;
    forfeit=false;
}

PlyrHand::PlyrHand(string n, int c):Player(n,c){
    bet=0;
    forfeit=false;
}

void PlyrHand::setBet(int b){
    if(b<1||b>chips){
        throw BadBet(b);
    }
    bet=b;
}

void PlyrHand::doubleBet(){
    if(bet*2>chips){
        throw BadBet(bet*2);
    }
    bet*=2;
}

void PlyrHand::newRound(){
    hand.clear();
    bet=0;
    forfeit=false;
}

bool PlyrHand::wantsHit(){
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

void PlyrHand::showHand() const{
    cout<<name<<"'s hand: ";
    hand.printHand();
}
