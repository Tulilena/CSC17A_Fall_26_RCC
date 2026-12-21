#ifndef MASTERMIND_H
#define MASTERMIND_H
#include <iostream>
#include <string>
#include <cctype>
#include <algorithm>
#include <random>
#include <cstdlib>
#include "Game.h"

using namespace std;

struct Settings{
    int peg=4;
    int col=8;
    bool dupe=false;
    int gs=10;
};

class Mastermind:public Game{
    private:
    Settings s;

    public:
    Mastermind():Game("Mastermind"){
    }

    virtual ~Mastermind(){}

    void run();

    void rules()const;

    //settings method to call and alter stuff user wants
    //default settings already established in main, so only used if usr wants changes
    void settingsChng();

    void pegChng(int &a);

    void clrChng(int &a);

    void gsChng(int &a);

    void gameRun(Settings st);

    void gameRunDp(Settings st);


    void randomise(int &col,int &pg,int *cols, char *pegs);

    void usrGsVal(string &usrGs,int &pg,int &col, bool &validGs);

    void accur(string usrGs,char *pegs,int pg,int &correct,int &wrngPlc,int &incorrect);

};

#endif
