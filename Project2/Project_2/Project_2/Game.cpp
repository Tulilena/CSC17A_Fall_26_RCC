#include "Game.h"

int Game::gamesPlayed=0;

Game::Game(){
    name="Test";
    wins=0;
    losses=0;
    ties=0;
}

Game::Game(string n){
    name=n;
    wins=0;
    losses=0;
    ties=0;
}

void Game::addWin(){
    wins++;
    gamesPlayed++;
}

void Game::addLoss(){
    losses++;
    gamesPlayed++;
}

void Game::addTie(){
    ties++;
    gamesPlayed++;
}

void Game::showHistory()const{
    cout<<name<<"---Games Played: "<<wins+losses+ties<<" Wins: "<<wins<<", Losses: "<<losses;
    if(ties>0){
        cout<<", Ties: "<<ties;
    }
    cout<<endl;
}
