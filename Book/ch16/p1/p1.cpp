#include "DateMod.h"
#include <iostream>

using namespace std;

int main(){
    int day, month, year;
    DateMod date;

    cout<<"Please enter the month you wish to set\n";
    cin>>month;
    cout<<"Please enter the day (date, as in the 21 or 2)\n";
    cin>>day;
    cout<<"Please enter the year\n";
    cin>>year;    
    try{
        date.setMonth(month);
        date.setYear(year);
        date.setDay(day,date.getMonth(),date.getYear());

        date.prntDMY();
        date.prntMDY();
        date.prntSlsh();
    }
    catch(DateMod::InvalidDay){
        cout<<"ERROR! An invalid day was entered.\n";
    }
    catch(DateMod::InvalidMonth){
        cout<<"ERROR! An invalid month was entered.\n";
    }
}