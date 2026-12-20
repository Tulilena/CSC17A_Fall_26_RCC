#include "DayOfYear.h"
#include <iostream>

using namespace std;

int main(){
    int d;
    bool valid=false;
    while(valid==false){
        cout<<"Enter the day of the year you wish to see.\n";
        cin>>d;
        if(d<1||d>365){
            cout<<"Invalid input.\n";
        }else{
            valid=true;
        }
    }
    DayOfYear doy(d);
    doy.print();

}