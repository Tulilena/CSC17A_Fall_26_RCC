#ifndef PLAYER_H
#define PLAYER_H
#include <string>
#include <iostream>

using namespace std;

class Player{
    protected:
    string name;

    public:
    Player();

    void setName(string n){
        name=n;
    }
    string getName() const{
        return name;
    }

};

#endif