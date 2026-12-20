#include "ProductionWorker.h"
#include <string>
#include <iostream>


using namespace std;

int main(){
    ProductionWorker pw;
    string temp;
    
    cout<<"Your info you want to input: \n\n";
    cout<<"Enter the worker's name: \n";
    getline(cin,temp);
    pw.setName(temp);
    cout<<"Enter the worker's ID number.\n";
    getline(cin,temp);
    pw.setNum(temp);
    cout<<"Enter the date of hiring the employee in terms of day, month, year.\n";
    getline(cin,temp);
    pw.setDt(temp);

    pw.setShift();
    pw.setPy();

    cout<<endl;
    ProductionWorker pwF(pw.getName(),pw.getNum(),pw.getDt(),pw.getShift(),pw.getPy());
    

    return 0;
    

}
