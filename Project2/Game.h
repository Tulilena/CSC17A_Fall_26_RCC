#ifndef GAME_H
#define GAME_H
#include <string>
#include <iostream>

using namespace std;

class Game{

    protected:
    string name;
    int wins, losses, ties;
    static int gamesPlayed;

    public:
    Game(){
        name="Test";
        wins=0;
        losses=0;
        ties=0;
    }
    virtual ~Game(){};

    Game(string n){
        name=n;
        wins=0;
        losses=0;
        ties=0;
    }


    void addWin(){
        wins++;
        gamesPlayed++;
    }
    void addLoss(){
        losses++;
        gamesPlayed++;
    }
    void addTie(){
        ties++;
        gamesPlayed++;
    }


    void showHistory()const{                 //if play bj and mm in one sitting, playedgames gets overrun
        cout<<name<<"---Games Played: "<<wins+losses+ties<<" Wins: "<<wins<<", Losses: "<<losses;
        if(ties>0){
            cout<<", Ties: "<<ties;
        }
        cout<<endl;
    }

    static int getGamesPlayed() {
        return gamesPlayed;
    }

    virtual void run()=0;
    virtual void rules()const=0;
};

int Game::gamesPlayed=0;

#endif