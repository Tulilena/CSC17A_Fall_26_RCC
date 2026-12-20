#ifndef DAYOFYEARMOD_H
#define DAYOFYEARMOD_H
#include <string>
#include <iostream>
#include <cstdlib>

using namespace std;

class DayOfYearMod{
    private:
    int day;
    static string monthNames[12];
    static int monthDays[12];

    public:
    DayOfYearMod(int);
    DayOfYearMod(int, string);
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
    //operators for ++ and --
    DayOfYearMod operator++(){
        day++;
        if(day>365){
            day=1;
        }
        return *this;
    }
    DayOfYearMod operator++(int){
        DayOfYearMod temp(day);
        day++;
        if(day>365){
            day=1;
        }
        return temp;
    }
    DayOfYearMod operator--(){
        day--;
        if(day<1){
            day=365;
        }
        return *this;
    }
    DayOfYearMod operator--(int){
        DayOfYearMod temp(day);
        day--;
        if(day<1){
            day=365;
        }
        return temp;
    }

};

string DayOfYearMod::monthNames[12]={"January","February","March","April","May","June","July","August","September","October","November","December"};

DayOfYearMod::DayOfYearMod(int d){
    setDay(d);
}

int DayOfYearMod::monthDays[12]={31,28,31,30,31,30,31,31,30,31,30,31};

DayOfYearMod::DayOfYearMod(int d, string m){
    bool found=false;
    int total=0;
    for(int i=0;i<12;i++){
        if(m==monthNames[i]){
            found=true;
            if(d<1||d>monthDays[i]){
                cout<<"Invalid day.\n";
                exit(1);
            }
            for(int j=0;j<i;j++){
                total+=monthDays[j];
            }
        }
    }
    if(found==false){
        cout<<"Invalid month. Check spelling.\n";
        exit(2);
    }

    setDay(total+d);
}

#endif