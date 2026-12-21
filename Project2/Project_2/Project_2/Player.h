#ifndef PLAYER_H
#define PLAYER_H
#include <string>
#include <iostream>

using namespace std;

class Player{
    protected:
    string name;
    int chips;

    public:
    Player();

    virtual ~Player(){}

    Player(string n, int c);

    class NegChips{
        private:
        int amt;
        public:
        NegChips(int a){
            amt=a;
        }
        int getAmt() const{
            return amt;
        }
    };

    void setName(string n){
        name=n;
    }
    void setChips(int c);

    virtual bool wantsHit()=0;
    virtual void showHand()const=0;

    //getters
    string getName() const{
        return name;
    }
    int getChips() const{
        return chips;
    }

    //op overloads
    Player& operator+=(int c);
    Player& operator -=(int c);

};

#endif
