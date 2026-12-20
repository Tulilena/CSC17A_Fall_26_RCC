#ifndef NUMBERS_H
#define NUMBERS_H
#include <string>
#include <iostream>

using namespace std;

class Numbers{

    private:
    int number;
    static string lessThan20[20];
    static string tenses[10];
    static string hundred;
    static string thousand;

    public:
    Numbers(int);

    void setNum(int n){
        number=n;
    }
    int getNum() const{
        return number;
    }
    
    void print(){
        int thou;
        int hund;
        int tens;
        //for 0s
         if(number==0){
            cout<<lessThan20[0]<<endl;
            return;
        }
        //thou
        thou=number/1000;
        if(thou!=0){
            cout<<lessThan20[thou]<<" "<<thousand<<" ";
            }
        //hund
        hund=(number%1000)/100;
        if(hund!=0){
            cout<<lessThan20[hund]<<" "<<hundred<<" ";
        }
        
        //tens
        tens=number%100;
        if(tens!=0 && tens<20){
            cout<<lessThan20[tens];
        }else if(tens!=0 && tens>=20 && (tens%10)!=0){
            cout<<tenses[tens/10]<<" "<<lessThan20[tens%10];
        }else if(tens!=0 && tens>=20){
            cout<<tenses[tens/10];
        }
        cout<<endl;


    }
};

string Numbers::lessThan20[20]={"zero","one","two","three","four","five","six","seven","eight","nine","ten","eleven","twelve","thirteen","fourteen","fifteen","sixteen","seventeen","eighteen","nineteen"};
string Numbers::tenses[10]={"","","twenty","thirty","forty","fifty","sixty","seventy","eighty","ninety"};
string Numbers::hundred="hundred";
string Numbers::thousand="thousand";

Numbers::Numbers(int n){
    setNum(n);
}

#endif