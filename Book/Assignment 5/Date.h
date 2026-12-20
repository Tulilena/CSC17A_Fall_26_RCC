#ifndef DATE_H
#define DATE_H
#include <cstring>
#include <iostream>

using namespace std;

class Date{
    private:
    int day, month, year;
    char monthName[10];

    public:
    void setDay(int, int, int);
    void setMonth(int);
    void setYear(int);
    int getDay() const{
        return day;
    }
    int getMonth() const{
        return month;
    }
    const char* getMonthChar() const{
        return monthName;
    }
    int getYear() const{
        return year;
    }

    void prntMDY() const{
        cout<<monthName<<" "<<day<<", "<<year<<endl;
    }
    void prntDMY() const{
        cout<<day<<" "<<monthName<<" "<<year<<endl;
    }
    void prntSlsh() const{
        cout<<month<<"/"<<day<<"/"<<year<<endl;
    }

};

void Date::setDay(int d, int m, int y){
    bool valid=false;
    int maxDay;

    if(m==4||m==6||m==9||m==11){
        maxDay=30;
    }else if(m==2){
        if((y%4==0 && y%100!=0)||y%400==0){
            maxDay=29;
        }else{
            maxDay=28;
        }
    }else{
        maxDay=31;
    }
    while(valid==false){
        if(d>maxDay||d<1){
            cout<<"Invalid day. Enter a day between 1 and "<<maxDay<<"\n";
            cin>>d;
        }else{
            day=d;
            valid=true;
        }
    }
}


void Date::setMonth(int m){
    bool correct=false;
    while(correct==false){
        if(m>12 || m<1){
            cout<<"Error. Ensure your month is between 1 and 12.\n";
            cin>>m;
        }else{
            correct=true;
        }
    }
    if(m==1){
    strcpy(monthName, "January");
    month=m;
    }else
    if(m==2){
        strcpy(monthName, "February");
        month=m;

    }else
    if(m==3){
        strcpy(monthName, "March");
        month=m;

    }else
    if(m==4){
        strcpy(monthName, "April");
        month=m;
    }else
    if(m==5){
        strcpy(monthName, "May");
        month=m;
    }else
    if(m==6){
        strcpy(monthName,"June");
        month=m;
    }else
    if(m==7){
        strcpy(monthName, "July");
        month=m;
    }else
    if(m==8){
        strcpy(monthName, "August");
        month=m;
    }else
    if(m==9){
        strcpy(monthName, "September");
        month=m;
    }else
    if(m==10){
        strcpy(monthName, "October");
        month=m;
    }else
    if(m==11){
        strcpy(monthName, "November");
        month=m;
    }else
    if(m==12){
        strcpy(monthName, "December");
        month=m;
    }
    
}

void Date::setYear(int y){
    bool valid=false;
    while(valid==false){
        if(y>0){
            year=y;
            valid=true;
        }else{
            cout<<"Invalid year. Please enter a year greater than 0\n";
            cin>>y;
        }
    }
}

#endif