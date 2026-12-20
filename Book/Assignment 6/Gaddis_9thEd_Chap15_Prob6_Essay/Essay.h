#ifndef ESSAY_H
#define ESSAY_H
#include "GradedActivity.h"
#include <iostream>
#include <iomanip>

using namespace std;

class Essay: public GradedActivity{
    private:
    double gram;
    double spel;
    double len;
    double content;

    public:
    Essay(double g, double s, double l, double c){
        setGram(g);
        setSpel(s);
        setLen(l);
        setCnt(c);
        cout<<"Total Score: "<<fixed<<setprecision(2)<<getScore()<<endl;
    }

    void setGram(double g){
        gram=g;
        if(gram>30){
            gram=30;
        }
        if(gram<0){
            gram=0;
        }
        score+=gram;

    }
    double getGram() const{
        return gram;
    }

    void setSpel(double g){
        spel=g;
        if(spel>20){
            spel=20;
        }
        if(spel<0){
            spel=0;
        }
        score+=spel;

    }
    double getSpel() const{
        return spel;
    }

    void setLen(double g){
        len=g;
        if(len>20){
            len=20;
        }
        if(len<0){
            len=0;
        }
        score+=len;

    }
    double getLen() const{
        return len;
    }

    void setCnt(double g){
        content=g;
        if(content>30){
            content=30;
        }
        if(content<0){
            content=0;
        }
        score+=content;

    }
    double getCnt() const{
        return content;
    }
    

};

#endif