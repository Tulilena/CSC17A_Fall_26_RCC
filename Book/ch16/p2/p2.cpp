#include "MilTimeMod.h"
#include <iostream>

using namespace std;

int main(){
    int time;
    int sec;
        cout<<"Input the current time in military format (0000-2359)\n";
        cin>>time;
        cout<<"Enter the seconds\n";
        cin>>sec;

        try{
            MilTimeMod mt(time, sec);
        }
        catch(MilTimeMod::BadHour){
            cout<<"ERROR:Invalid hour.\n";
        }
        catch(MilTimeMod::BadSeconds){
            cout<<"ERROR: Invalid seconds.\n";
        }
}