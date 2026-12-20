#ifndef MILTIMEMOD_H
#define MILTIMEMOD_H
#include "Time.h"
#include <iostream>
#include <iomanip>

using namespace std;


class MilTimeMod: public Time{
    private:
    int milHours;
    int milSeconds;

    public:
    MilTimeMod(int mh, int ms){
        setTime(mh,ms);
        cout<<"Military format time: "<<setfill('0')<<setw(4)<<getHour()<<":"<<setw(2)<<getMS()<<endl;
        cout<<"Standard format time: "<<getStandHr()<<":"<<setw(2)<<getStandMin()<<":"<<setw(2)<<getMS()<<endl;
    }

    class BadHour{};
    class BadSeconds{};

    int getHour() const{
        return milHours;
    }

    void setMS(int s){
        milSeconds=s;
    }
    int getMS() const{
        return milSeconds;
    }

    void setTime(int mh, int ms){

        if(mh<0||mh>2359){
            throw BadHour();
        }
        if(ms<0||ms>59){
            throw BadSeconds(); 
        }
        milHours=mh;
        milSeconds=ms;
        hour=(mh/100)%12;
        if(hour==0){
            hour=12;
        }
        min=mh%100;
        sec=ms;
        
    }


    int getStandHr() const{
        return hour;
    }
    int getStandMin() const {
        return min;
    }

};

#endif