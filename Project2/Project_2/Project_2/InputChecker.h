#ifndef INPUTCHECKER_H
#define INPUTCHECKER_H
#include <iostream>
#include <string>

using namespace std;

template<class T>
T getNum(string prompt,T low,T high){
    T usr;
    bool run=true;
    while(run==true){
        cout<<prompt;
        cin>>usr;
        if(cin.fail()){
            cin.clear();
            cin.ignore(100,'\n');
            cout<<"Invalid input. Please enter a number.\n";
            continue;
        }
        cin.ignore(100,'\n');
        if(usr<low||usr>high){
            cout<<"Invalid number. Please select a number between "<<low<<" and "<<high<<endl;
        }else{
            run=false;
        }
    }
    return usr;
}

#endif
