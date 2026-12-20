#include "DayOfYearMod.h"
#include <iostream>

using namespace std;

int main(){
    string month;
    int day;
    cout<<"Enter the month you wish to see.\n";
    cin>>month;
    cout<<"Enter the day number \n";
    cin>>day;
    DayOfYearMod doy(day, month);
    doy.print();
    (doy++).print();
    doy.print();
    (++doy).print();
    (doy--).print();
    doy.print();
    (--doy).print();

    
}