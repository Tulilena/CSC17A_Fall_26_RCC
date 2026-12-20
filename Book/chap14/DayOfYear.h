#ifndef DAYOFYEAR_H
#define DAYOFYEAR_H
#include <string>
#include <iostream>

using namespace std;

class DayOfYear{
    private:
    int day;
    static string monthNames[12];

    public:
    DayOfYear(int);
    void setDay(int d){
        day=d;
    }
    int getDay() const{
        return day;
    }
    void print() const{
        int d=day;
        int m;
        if(d<=31){
            m=0;
        }else if(d<=59){
            m=1;
            d-=31;
        }else if(d<=90){
            m=2;
            d-=59;
        }else if(d<=120){
            m=3;
            d-=90;
        }else if(d<=151){
            m=4;
            d-=120;
        }else if(d<=181){
            m=5;
            d-=151;
        }else if(d<=212){
            m=6;
            d-=181;
        }else if(d<=243){
            m=7;
            d-=212;
        }else if(d<=273){
            m=8;
            d-=243;
        }else if(d<=304){
            m=9;
            d-=273;
        }else if(d<=334){
            m=10;
            d-=304;
        }else{
            m=11;
            d-=334;
        }
        cout<<monthNames[m]<<" "<<d<<endl;
    }

};

string DayOfYear::monthNames[12]={"January","February","March","April","May","June","July","August","September","October","November","December"};

DayOfYear::DayOfYear(int d){
    setDay(d);
}

#endif