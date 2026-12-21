#include "Game.h"
#include "Mastermind.h"
#include "Blackjack.h"

#include <iostream>
#include <ctime>
#include <cstdlib>

using namespace std;

int main(){
    srand(time(nullptr));
    const int GAMES=2;
    Game *games[GAMES];
    games[0]=new Mastermind;
    games[1]= new Blackjack;
    char uirun;
    bool menuRun=true;

    while(menuRun==true){
        cout<<"This is the central menu connecting my two game recreations.\n";
        cout<<"Press 1 to play Mastermind. Press 2 to play Blackjack.\n";
        cout<<"Press 3 to see the rules for both games. To view records of this session, press 4\n";
        cout<<"To exit/terminate the programme, press 0\n";
        cin>>uirun;
        cin.ignore(100, '\n');
        if(uirun=='1'){
            games[0]->run();
        }else if(uirun=='2'){
            games[1]->run();
        }else if(uirun=='3'){
            for(int i=0;i<GAMES;i++){
                games[i]->rules();
            }
        }else if(uirun=='4'){
            cout<<"Session history: \n";
            for(int i=0;i<GAMES;i++){
                games[i]->showHistory();
            }
            cout<<"Total games played between both games: "<<Game::getGamesPlayed()<<endl;
        }else if(uirun=='0'){
            menuRun=false;
        }else{
            cout<<"Invalid input\n";
        }
    }
    for(int i=0;i<GAMES;i++){
        delete games[i];
    }
    cout<<"Ending programme.\n";
}
