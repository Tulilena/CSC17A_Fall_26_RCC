#ifndef PRODUCTIONWORKER_H
#define PRODUCTIONWORKER_H
#include "Employee.h"
#include <iostream>
#include <iomanip>

using namespace std;

class ProductionWorker: public Employee{
    private:
    int shift=1;
    double payRt=20.00;

    public:
    ProductionWorker(){
        cout<<"Default, non edited vals:\n";
        cout<<"Name: "<<getName()<<endl;
        cout<<"ID Number: "<<getNum()<<endl;
        cout<<"Hiring Date: "<<getDt()<<endl;
        cout<<"Shift: "<<getShift();
        if(getShift()==1){
            cout<<", Day Shift\n";
        }else{
            cout<<", Night Shift\n";
        }
        cout<<"Pay Rate: "<<fixed<<setprecision(2)<<getPy()<<endl;    
    }

    ProductionWorker(string na, string nu,string dt, int sh, double py): Employee(na, nu, dt){
        cout<<"Here is the info for your worker: \n";
        cout<<"Name: "<<getName()<<endl;
        cout<<"ID Number: "<<getNum()<<endl;
        cout<<"Hiring Date: "<<getDt()<<endl;
        shift=sh;
        cout<<"Shift: "<<getShift();
        if(getShift()==1){
            cout<<", Day Shift\n";
        }else{
            cout<<", Night Shift\n";
        }
        payRt=py;
        cout<<"Pay Rate: "<<fixed<<setprecision(2)<<getPy()<<endl;
    }

    void setShift(){
        int n;
        bool valid=false;
        while(valid==false){
            cout<<"Enter your shift number. 1 is for the day shift, 2 is for the night shift\n";
            cin>>n;
            if(n<1|| n>2){
                cout<<"Invalid shift number.\n";
            }else{
                valid=true;
            }
        }
        shift=n;
    }
    int getShift() const{
        return shift;
    }

    void setPy(){
        double n;
        cout<<"Enter the amount you make per hour:\n";
        cin>>n;
        payRt=n;
    }
    double getPy() const{
        return payRt;
    }


};

#endif