#include "Patient.h"
#include "Procedure.h"
#include <iostream>
#include <iomanip>


int main(){
    Patient patient("John","Banana","Ramirez","4115 Trinity Ln","LosTown","Nevada","91002","323-401-9015","Edward Ramirez","401-243-9343");
    Procedure pro1("Arm surgery","5th of November, 2021", "Dr. Richtofen", 2100);
    Procedure pro2("Treatment of Exposure","13th of October, 2024","Dr. Richtofen", 1115);
    Procedure pro3("Eye surgery","12th of April, 2028", "Dr. Maxis", 3200);

    cout<<patient.getFN()<<" ";

    cout<<patient.getMN()<<" ";

    cout<<patient.getLN()<<endl;

    cout<<patient.getAD()<<", ";

    cout<<patient.getCTY()<<", ";

    cout<<patient.getST()<<", ";

    cout<<patient.getZIP()<<endl;

    cout<<patient.getPHN()<<endl;

    cout<<patient.getEName()<<endl;

    cout<<patient.getEPhn()<<endl;

    cout<<"Procedures: \n";

    cout<<"Procedure Name: "<<pro1.getPname()<<endl;
    cout<<"Date: "<<pro1.getDate()<<endl;
    cout<<"Practitioner's Name: "<<pro1.getDname()<<endl;
    cout<<"Cost: "<<pro1.getCst()<<endl;

    cout<<"Procedure Name: "<<pro2.getPname()<<endl;
    cout<<"Date: "<<pro2.getDate()<<endl;
    cout<<"Practitioner's Name: "<<pro2.getDname()<<endl;
    cout<<"Cost: "<<pro2.getCst()<<endl;
    
    cout<<"Procedure Name: "<<pro3.getPname()<<endl;
    cout<<"Date: "<<pro3.getDate()<<endl;
    cout<<"Practitioner's Name: "<<pro3.getDname()<<endl;
    cout<<"Cost: "<<pro3.getCst()<<endl;

    cout<<"Total cost of all surgeries:  $"<<setprecision(6)<<pro3.getCst()+pro2.getCst()+pro1.getCst()<<".\n";
    return 0;
}