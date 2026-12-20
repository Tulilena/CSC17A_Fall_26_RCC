#ifndef MILTIME_H
#define MILTIME_H
#include "Time.h"
#include <iostream>
#include <iomanip>

using namespace std;


class MilTime: public Time{
    private:
    int milHours;
    int milSeconds;

    public:
    MilTime(int mh, int ms){
        setTime(mh,ms);
                cout<<"Military format time: "<<setfill('0')<<setw(4)<<getHour()<<":"<<setw(2)<<getMS()<<endl;
        cout<<"Standard format time: "<<getStandHr()<<":"<<setw(2)<<getStandMin()<<":"<<setw(2)<<getMS()<<endl;
    }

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
        int time;
        time=mh;
        int tempSec;
        tempSec=ms;
        while(time<0||time>2359||tempSec<0||tempSec>59){
            cout<<"Invalid time.\n";
            cout<<"Input the current time in military format (0000-2359)\n";
            cin>>time;
            cout<<"Enter the seconds\n";
            cin>>tempSec;
        }
        milHours=time;
        milSeconds=tempSec;
        hour=(time/100)%12;
        if(hour==0){
            hour=12;
        }
        min=time%100;
        sec=tempSec;
        
    }


    int getStandHr() const{
        return hour;
    }
    int getStandMin() const {
        return min;
    }



};

#endif