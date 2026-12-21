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
    Game();
    virtual ~Game(){};

    Game(string n);


    void addWin();
    void addLoss();
    void addTie();


    void showHistory()const;//if play bj and mm in one sitting, playedgames gets overrun

    static int getGamesPlayed() {
        return gamesPlayed;
    }

    virtual void run()=0;
    virtual void rules()const=0;
};


#endif
