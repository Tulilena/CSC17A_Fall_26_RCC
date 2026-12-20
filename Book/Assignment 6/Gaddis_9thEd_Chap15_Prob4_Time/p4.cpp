#include "MilTime.h"
#include <iostream>

using namespace std;

int main(){
    int time;
    int sec;
        cout<<"Input the current time in military format (0000-2359)\n";
        cin>>time;
        cout<<"Enter the seconds\n";
        cin>>sec;

    MilTime mt(time, sec);

}