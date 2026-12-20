#include "NumDays.h"
#include <iostream>

using namespace std;

int main(){
    NumDays num1(8);
    NumDays num2(12);
    NumDays num3(18);

    cout<<"Work hours: "<<num1.getHrs()<<endl;
    cout<<"Work days: "<<num1.getDay()<<endl<<endl;

    cout<<"Work hours: "<<num2.getHrs()<<endl;
    cout<<"Work days: "<<num2.getDay()<<endl<<endl;

    cout<<"Work hours: "<<num3.getHrs()<<endl;
    cout<<"Work days: "<<num3.getDay()<<endl<<endl;

    cout<<"12 hours + 18 hours = "<<num2+num3<<" hours"<<endl;
    cout<<"12 hours - 18 hours = "<<num2-num3<<" hours"<<endl<<endl;

    cout<<"Postfix ++ returns: "<<(num1++).getHrs()<<" hours"<<endl;
    cout<<"After postfix ++: "<<num1.getHrs()<<" hours, "<<num1.getDay()<<" days"<<endl;
    cout<<"Prefix ++ returns: "<<(++num1).getHrs()<<" hours"<<endl;
    cout<<"After prefix ++: "<<num1.getHrs()<<" hours, "<<num1.getDay()<<" days"<<endl<<endl;

    cout<<"Postfix -- returns: "<<(num1--).getHrs()<<" hours"<<endl;
    cout<<"After postfix --: "<<num1.getHrs()<<" hours, "<<num1.getDay()<<" days"<<endl;
    cout<<"Prefix -- returns: "<<(--num1).getHrs()<<" hours"<<endl;
    cout<<"After prefix --: "<<num1.getHrs()<<" hours, "<<num1.getDay()<<" days"<<endl<<endl;

    num3.setDay(3);
    cout<<"After setting 3 days: "<<num3.getHrs()<<" hours, "<<num3.getDay()<<" days"<<endl;

}