#ifndef BLACKJACK_H
#define BLACKJACK_H
#include "Deck.h"
#include "Game.h"
#include "PlyrHand.h"
#include "Dealer.h"
#include "InputChecker.h"
#include <iostream>
#include <string>

using namespace std;

class Blackjack:public Game, public Deck{
    private:
    PlyrHand plyr;
    Dealer dlr;
    int begChips;
    int minBet;
    int insur;
    bool named;
    

    public:
    Blackjack():Game("Blackjack"),Deck(),plyr("Player",500){
        begChips=500;
        minBet=50;
        insur=0;
        named=false;
        shuffleDeck();
    }

    virtual ~Blackjack(){}

    void askName(){
        string n;
        cout<<"What is your name?\n";
        getline(cin, n);
        if(n.length()<=0){
            n="Too good for a name";
        }
        plyr.setName(n);
        named=true;
    }

    void dealStart(){
        for(int i=0;i<2;i++){
            plyr.getHand()+=deal();
            dlr.getHand()+=deal();
        }
        cout<<endl;
        dlr.showHand();
        plyr.showHand();
    }

    void placeBet(){
        cout<<"The minimum bet is "<<minBet<<", and your current total is "<<plyr.getChips()<<".\n";
        int bet=getNum<int>("How many chips would you like to bet?\n",minBet,plyr.getChips());
        plyr.setBet(bet);
    }

    void offerInsur(){
        insur=0;
        if(dlr.showsAce()==false){
            return;
        }
        int left=plyr.getChips()-plyr.getBet();
        int maxInsur=plyr.getBet()/2;
        if(maxInsur>left){
            maxInsur=left;
        }
        if(maxInsur<1){
            return;
        }
        char usr;
        bool run=true;
        while(run==true){
            cout<<"The dealer is showing an ace card. Would you like to buy insurance in case they have Blackjack? (y/n)\n";
            cin>>usr;
            cin.ignore(100,'\n');
            if(usr=='y'||usr=='Y'){
                cout<<"You can place 1-"<<maxInsur<<" chips on insurance.\n";
                insur=getNum<int>("How many chips would you like to place on insurance?\n",1,maxInsur);
                run=false;
            }else if(usr=='n'||usr=='N'){
                run=false;
            }else{
                cout<<"Invalid input.\n";
            }
        }
    }

    void takeTurn(PlyrHand *p){
        p->showHand();
        while(p->wantsHit()==true){
            Card c=deal();
            p->getHand()+=c;
            cout<<p->getName()<<" draws the "<<c.getRank()<<" of "<<c.getSuit()<<endl;
            p->showHand();
        }
    }

    void plyrTurn(){
        BJHand &ph=plyr.getHand();
        bool chosen=false;
        char usr;
        while(chosen==false){
            cout<<"\nTo play your hand normally, press 1.\n";
            if(plyr.canDouble()==true){
                cout<<"To double down, press 2.\n";
            }
            cout<<"To forfeit and get half of your bet back, press 3.\n";
            cin>>usr;

            cin.ignore(100,'\n');
            
            if(usr=='1'){
                chosen=true;
                takeTurn(&plyr);
            }else if(usr=='2'&& plyr.canDouble()==true){
                chosen=true;
                plyr.doubleBet();
                Card c=deal();
                ph+=c;
                cout<<"Your bet was doubled to "<<plyr.getBet()<<", and you drew the "<<c.getRank()<<" of "<<c.getSuit()<<endl;
                plyr.showHand();
            }else if(usr=='3'){
                chosen=true;
                plyr.forfeited();
                cout<<"You forfeit your hand. Half of your bet has been returned.\n";
            }else{
                cout<<"Invalid input\n";
            }
            if(ph.isBust()==true){
                cout<<"You busted/went over 21!\n";
            }
        }
    }
    void dlrTurn(){
        dlr.show();
        cout<<"The dealer reveals their hidden card.\n";
        takeTurn(&dlr);
        if(dlr.getHand().isBust()==true){
            cout<<"The dealer bust out.\n";
        }else{
            cout<<"The dealer stands with "<<dlr.getHand().playerScore()<<endl;
        }

    }
    void settle(){
        dlr.show();
        BJHand &ph=plyr.getHand();
        BJHand &dh=dlr.getHand();
        int bet=plyr.getBet();
        int total=0;
        int gameRecord=0;

        cout<<"Final hands:\n";
        plyr.showHand();
        dlr.showHand();

        if(insur>0){
            if(dh.isBJ()==true){
                cout<<"Your insurance is paid out.\n";
                cout<<"Paid out: "<<insur*2<<endl;
                total+=insur*2;
            }else{
                cout<<"The dealer did not have blackjack, and you lose your insurance.\n";
                cout<<"Lost chips: "<<insur<<endl;
                total-=insur;
            }
        }
        if(plyr.isForfeit()==true){
            cout<<"You forfeit, so you get half of your bet back, meaning you get "<<bet/2<<" chips back.\n";
            total-=bet/2;
            gameRecord-=1;
        }else if(ph.isBust()==true){
            cout<<"You busted. You lose "<<bet<<" chips.\n";
            total-=bet;
            gameRecord-=1;
        }else if(ph.isBJ()==true&&dh.isBJ()==false){
            cout<<"You got blackjack! You won "<<bet*3/2<<" chips.\n";
            total+=bet*3/2;
            gameRecord+=1;
        }else if(ph.isBJ()==true&&dh.isBJ()==true){
            cout<<"You and the dealer both got blackjack, so you pushed. (Tied).\n";
        }else if(dh.isBJ()==true&&ph.isBJ()==false){
            cout<<"The dealer got blackjack. You lose "<<bet<<" chips.\n";
            total-=bet;
            gameRecord-=1;
        }else if(dh.isBust()==true){
            cout<<"The dealer busted! You win your bet of "<<bet<<" chips.\n";
            total+=bet;
            gameRecord+=1;
        }else if(ph.playerScore()>dh.playerScore()){
            cout<<"Your "<<ph.playerScore()<<" beats the dealer's "<<dh.playerScore()<<". You win "<<bet<<" chips.\n";
            total+=bet;
            gameRecord+=1;
        }else if(dh.playerScore()>ph.playerScore()){
            cout<<"The dealer's score of "<<dh.playerScore()<<" beats your score of "<<ph.playerScore()<<". You lose your bet\n";
            total -=bet;
            gameRecord-=1;
        }else if (dh.playerScore()==ph.playerScore()){
            cout<<"You and the dealer have the same score of "<<dh.playerScore()<<", and you push (tie)\n";
        }
        //gamerecord stuff
        if(gameRecord==1){
            addWin();
        }else if(gameRecord==0){
            addTie();
        }else if(gameRecord==-1){
            addLoss();
        }

        try{
            if(total>=0){
                plyr+=total;
            }else{
                plyr-=-total;//has to be neg bc otherwise subtracts neg num
            }
        }catch(Player::NegChips){
            cout<<"You didn't have enough chips to cover that, so your chips are now at 0.\n";
            plyr.setChips(0);
        }
        //total winnings/losses
        if(total>0){
            cout<<"This round you won "<<total<<" chips.\n";
        }else if(total==0){
            cout<<"This round you broke even.\n";
        }else{
            cout<<"This round you lost "<<-total<<" chips\n";
        }

        cout<<"You now have "<<plyr.getChips()<<" chips.\n";
        if(plyr.getChips()<minBet){
            cout<<"You no longer have enough chips to continue playing. You can reset them in the menu to continue.\n";
        }
        

    }

    void playRound(){
        plyr.newRound();
        dlr.newRound();
        dlr.hide();
        insur=0;
        resetDeck();

        placeBet();
        dealStart();
        offerInsur();
        if(dlr.getHand().isBJ()==true||plyr.getHand().isBJ()==true){
            cout<<"Someone started with a blackjack, so the round ends immeidiately.\n";
        }else{
            plyrTurn();
            if(plyr.getHand().isBust()==false&& plyr.isForfeit()==false){
                dlrTurn();
            }
        }
        settle();
    }
    void run(){
        bool isDone=false;
        char usr;
        if(named==false){
            askName();
        }
        while(isDone==false){
            cout<<"This is a replication of Blackjack.\n";
            cout<<plyr.getName()<<", you current have "<<plyr.getChips()<<" chips.\n";
            cout<<"To play a round, press 1. If you'd like to change settings, press 2.\n";
            cout<<"To view the rules, press 3. To view your stats for the session, press 4.\n";
            cout<<"To return to the main menu, press 0.\n";
            cin>>usr;
            cin.ignore(100, '\n');

            if(usr=='1'){
                if(plyr.getChips()<minBet){
                    cout<<"You currently have less than the minimum chips to bet. Please mend this in the settings.\n";
                }else{
                    playRound();
                }
            }else if(usr=='2'){
                bjSettings();
            }else if(usr=='3'){
                rules();
            }else if(usr=='4'){
                showStats();
            }else if(usr=='0'){
                isDone=true;
            }else{
                cout<<"Invalid input.\n";
            }
        }
    }

    void resetChips(){
        plyr.setChips(begChips);
    }

    void rules()const{
        cout<<"Blackjack Rules:\n";
        cout<<"The goal of the game is to get 21 or as close to it without going over (busting).\n";
        cout<<"Number cards are worth their numbers, while all face/letter cards are worth 10.\n";
        cout<<"Ace cards are worth either 11 or 1, whichever keeps your hand from busting.\n";
        cout<<"You and the dealer both start with two cards, but the second card the dealer draws is hidden from you.\n";
        cout<<"Each turn you can hit to draw another card, or stay to keep your current hand.\n";
        cout<<"When you first get your first two cards, you are able to double down, which is when you double your starting bet\n";
        cout<<"and are only allowed as well as forced to draw one more card.\n";
        cout<<"You are also able to forfeit, where you discard your current hand and automatically lose, but get half of your bet back.\n";
        cout<<"If the dealer's revealed card is an ace, you are allowed to place an insurance bet, up to half your bet.\n";
        cout<<"The insurance bet pays 2 to 1 if the dealer has blackjack, but otherwise goes to waste.\n";
        cout<<"A blackjack is if you start with a 10-value card as well as an ace, which pays out 3 to 2.\n";
        cout<<"The dealer must hit until they reach 17, wherein they have a 25% chance of continuing to hit if they have exactly 17.\n";
        cout<<"If you bust and the dealer bust, you still lose. If you tie with the dealer, it's called a push and you get your bet back.\n";
    }
        void showStats() const{
        int played=wins+losses+ties;
        if(played==0){
            cout<<"You haven't played any rounds of Blackjack yet.\n";
            return;
        }
        cout<<"Blackjack stats for "<<plyr.getName()<<":\n";
        showHistory();
        cout<<"Win rate: "<<wins*100/played<<"%\n";
        cout<<"Current chips: "<<plyr.getChips()<<endl;
        cout<<"Starting chips: "<<begChips<<endl;
        cout<<"Minimum bet: "<<minBet<<endl;
    }

    void bjSettings() {
        bool isDone=false;
        char usr;
        while(isDone==false){
            cout<<"To change your starting chips, press 1.\n";
            cout<<"To change the minimum bet, press 2.\n";
            cout<<"To reset your chips to the starting amount, press 3.\n";
            cout<<"To change your name, press 4.\n";
            cout<<"To return to the previous menu, press 0.\n";
            cin>>usr;
            cin.ignore(100, '\n');

            if(usr=='1'){
                begChips=getNum<int>("The default starting chips amount is 500.\nWhat would you like it to be updated to? It ranges from 100 to 10,000.\n", 100, 10000);
                cout<<"Your starting chips has been updated to "<<begChips<<".\n";
                cout<<"Reset your chips to begin with this new amount.\n";
            }else if(usr=='2'){
                minBet=getNum<int>("What would you like the minimum bet to be? The default is 50, and it ranges from 10 to 1000\n", 10, 1000);
                cout<<"The minimum bet has been updated to "<<minBet<<endl;
            }else if(usr=='3'){
                resetChips();
                cout<<"Your chips have been reset to "<<begChips<<" chips.\n";
            }else if(usr=='4'){
                askName();
                cout<<"Your name has been updated to "<<plyr.getName()<<endl;
            }else if(usr=='0'){
                isDone=true;
            }else{
                cout<<"Invalid input";
            }
        }
    }


};

#endif