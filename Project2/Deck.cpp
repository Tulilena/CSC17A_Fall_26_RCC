#include "Deck.h"

Deck::Deck(){
    hearts= new string[SUIT]{"2","3","4","5","6","7","8","9","10","J","Q","K","A"};
    diamonds=new string[SUIT]{"2","3","4","5","6","7","8","9","10","J","Q","K","A"};
    spades=new string[SUIT]{"2","3","4","5","6","7","8","9","10","J","Q","K","A"};
    clubs=new string[SUIT]{"2","3","4","5","6","7","8","9","10","J","Q","K","A"};
    deck=new Card[DECK];
    topCard=0;
    fillDeck(deck,hearts,diamonds,spades,clubs);

}

Deck::~Deck(){
    delete [] hearts;
    delete [] diamonds;
    delete [] spades;
    delete [] clubs;
    delete [] deck;
}

Deck::Deck(const Deck &d){
    hearts=new string[SUIT];
    diamonds=new string[SUIT];
    spades=new string[SUIT];
    clubs=new string[SUIT];
    deck=new Card[DECK];

    for(int i=0;i<SUIT;i++){
        hearts[i]=d.hearts[i];
        diamonds[i]=d.diamonds[i];
        spades[i]=d.spades[i];
        clubs[i]=d.clubs[i];
    }
    for(int i=0;i<DECK;i++){
        deck[i]=d.deck[i];
    }
    topCard=d.topCard;
}

void Deck::shuffleCards(Card *a,int b){
    random_device rd;
    mt19937 g(rd());
    shuffle(a,a+b,g);
}

void Deck::fillDeck(Card *deck,string *he, string *di,string *sp, string *cl){
    for(int i=0;i<SUIT;i++){
        deck[i].setCard(he[i],"Hearts");
    }
    for(int i=SUIT;i<(2*SUIT);i++){
        deck[i].setCard(di[i-SUIT],"Diamonds");
    }
    for(int i=(2*SUIT);i<(3*SUIT);i++){
        deck[i].setCard(sp[i-(2*SUIT)],"Spades");
    }
    for(int i=(3*SUIT);i<(4*SUIT);i++){
        deck[i].setCard(cl[i-(3*SUIT)],"Clubs");
    }
}

void Deck::shuffleDeck(){
    shuffleCards(deck, DECK);
    topCard=0;
}

void Deck::resetDeck(){
    fillDeck(deck,hearts, diamonds, spades, clubs);
    shuffleDeck();
}

Card Deck::deal(){
    if(topCard>=DECK){
        resetDeck();
    }
    topCard++;
    return deck[topCard-1];
}

Deck& Deck::operator=(const Deck &d){
    if(this!=&d){
        for(int i=0;i<SUIT;i++){
            hearts[i]=d.hearts[i];
            diamonds[i]=d.diamonds[i];
            spades[i]=d.spades[i];
            clubs[i]=d.clubs[i];
        }
        for(int i=0;i<DECK;i++){
            deck[i]=d.deck[i];
        }
        topCard=d.topCard;
    }
    return *this;
}
