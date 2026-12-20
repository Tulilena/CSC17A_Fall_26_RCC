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
    Player(){
        name="Hatsune Miku";
        chips=39;
    }

    virtual ~Player(){}

    Player(string n, int c){
        name=n;
        chips=c;
        if(chips<0){
            chips=0;
        }
    }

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
    void setChips(int c){
        if(c<0){
            throw NegChips(c);
        }
        chips=c;
    }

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
    Player& operator+=(int c){
        chips+=c;
        return *this;
    }
    Player& operator -=(int c){
        if(c>chips){
            throw NegChips(chips-c);
        }
        chips-=c;
        return *this;
    }

};

#endif