/* 
 * File:   main.cpp
 * Author: Dr. Mark E. Lehr
 * Created on June 1st, 2021, 7:50 AM
 * Purpose:  To Test and Modify the Simple Vector
 */

//System Libraries
#include <iostream>
using namespace std;

//User Libraries
#include "SimpleVector.h"

//Global Constants

//Function prototypes
void fillVec(SimpleVector<unsigned char> &);
void prntVec(SimpleVector<unsigned char> &,char);
void prntVec(SimpleVector<int>&, char);

//Execution Begins Here
int main(int argc, char** argv) {
    //Declare Variables
    unsigned char size=100;
    SimpleVector<unsigned char> sv(size);
    
    //Fill the Vector
    fillVec(sv);
    
    //Prchar the Vector
    cout<<"Original Random Dynamic Array derived Simple Vector"<<endl;
    prntVec(sv,10);
    
    //Copy the Vector
    SimpleVector<unsigned char> copysv(sv);
    
    //Print the Vector
    cout<<"Copied Random Dynamic Array derived Simple Vector"<<endl;
    prntVec(copysv,10);

    SimpleVector<int> intVec;
    cout<<"Pushing an int Simple Vector \n";
    for(int i=1;i<=5;i++){
        intVec.push(i*10);
        cout<<"Pushed "<<i*10<<", new size: "<<intVec.size();
        prntVec(intVec, 10);
    }

    cout<<"Popping int Simple Vector \n";
    while(intVec.size()>0){
        int val=intVec.pop();
        cout<<"Popped "<<val<<", new size: "<<intVec.size();
        prntVec(intVec,10);
    }

    SimpleVector<unsigned char> charVec;
    cout<<"Pushing char simple vector \n";
    for(unsigned char c='A';c<='E';c++){
        charVec.push(c);
        cout<<"Pushed "<<c<<", new size: "<<charVec.size();
        prntVec(charVec,10);
    }

    cout<<"Popping char simple vector \n";
    while(charVec.size()>0){
        unsigned char val=charVec.pop();
        cout<<"Popped "<<val<<", new size: "<<charVec.size();
        prntVec(charVec,10);
    }

    cout<<"Popping an empty Simple Vector \n";
    charVec.pop();
    return 0;
}

void prntVec(SimpleVector<unsigned char> &sv,char perLine){
    cout<<endl;
    for(unsigned char i=0;i<sv.size();i++){
        cout<<sv[i]<<" ";
        if(i%perLine==(perLine-1))cout<<endl;
    }
    cout<<endl;
}

void prntVec(SimpleVector<int> &sv,char perLine){
    cout<<endl;
    for(int i=0;i<sv.size();i++){
        cout<<sv[i]<<" ";
        if(i%perLine==(perLine-1))cout<<endl;
    }
    cout<<endl;
}

void fillVec(SimpleVector<unsigned char> &sv){
    for(unsigned char i=0;i<sv.size();i++){
        sv[i]=rand()%26+65;
    }
}