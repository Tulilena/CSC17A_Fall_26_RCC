#include "Numbers.h"
#include <iostream>

using namespace std;

int main(){
    int num=0;
    bool valid=false;

    while(valid==false){
        cout<<"Enter a number 0-9999\n";
        cin>>num;
        if(num<0||num>9999){
            cout<<"Invalid input.\n";
        }else{
            valid=true;
        }
    }
    Numbers number(num);
    number.print();
}