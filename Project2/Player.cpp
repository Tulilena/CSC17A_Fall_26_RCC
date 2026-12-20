#include "Player.h"

Player::Player(){
    name="Hatsune Miku";
    chips=39;
}

Player::Player(string n, int c){
    name=n;
    chips=c;
    if(chips<0){
        chips=0;
    }
}

void Player::setChips(int c){
    if(c<0){
        throw NegChips(c);
    }
    chips=c;
}

Player& Player::operator+=(int c){
    chips+=c;
    return *this;
}

Player& Player::operator -=(int c){
    if(c>chips){
        throw NegChips(chips-c);
    }
    chips-=c;
    return *this;
}
