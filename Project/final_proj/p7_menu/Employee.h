#ifndef EMPLOYEE_H
#define EMPLOYEE_H
#include <iostream>
#include <cstring>

using namespace std;

class Employee{
    public:
        Employee(const char name[],const char title[],float rate); //Constructor

        float CalculatePay(float a,int b){
            return getNetPay(getGrossPay(setHourlyRate(a),setHoursWorked(b)));
        }

        float getGrossPay(float rate,int hrs){
            if(hrs<=40){
                GrossPay=rate*hrs;
            }else if(hrs>40 &&hrs<=50){
                GrossPay=((1.5*rate)*(hrs-40))+(rate*40);
            }else if(hrs>50){
                GrossPay=((2*rate)*(hrs-50))+((1.5*rate)*(10))+(rate*40);
            }
            return GrossPay;
        }

        float getNetPay(float a){
            NetPay=a-Tax(a);
            return NetPay;
        }

        void toString(){
            cout<<"Name: "<<MyName<<" Job Title: "<<JobTitle<<endl;
            cout<<"Hourly rate of pay: "<<HourlyRate<<" Hours Worked: "<<HoursWorked<<" Gross Pay: "<<GrossPay<<" Net Pay: "<<NetPay<<endl;

        }

        int setHoursWorked(int a){
            //reminder to set limit of >0 and <84 when prompting hrs
            if(a<=0||a>=84){
                cout<<"Invalid hours worked.\n";
                HoursWorked=0;
                return HoursWorked;
            }else{
                HoursWorked=a;
                return HoursWorked;
            }
        }

        float setHourlyRate(float a){
            //limit of 0 and 200; set range between the 2
            if(a<=0||a>=200){
                cout<<"Invalid hourly rate.\n";
                HourlyRate=0;
                return HourlyRate;
            }else{
                HourlyRate=a;
                return HourlyRate;
            }
        }

    private:
        double Tax(float a){
            float tax, taxedPay;
            if(a<=500){
                tax=.1;
                taxedPay=a*tax;
                return taxedPay;
            }else if(a>500&&a<=1000){
                tax=.2;
                taxedPay=((a-500)*tax)+(500*.1);
                return taxedPay;
            }else{
                tax=.3;
                taxedPay=((a-1000)*tax)+(500*.1)+(500*.2);
                return taxedPay;
            }
        }

        char MyName[20];//Property
        char JobTitle[20];//Property
        float HourlyRate;//Property
        int HoursWorked;//Property
        float GrossPay;//Property
        float NetPay;//Property
};

Employee::Employee(const char name[] ,const char title[] , float rate){
    strcpy(MyName,name);
    strcpy(JobTitle,title);
    setHourlyRate(rate);
    HoursWorked=0;
    GrossPay=0;
    NetPay=0;
}

#endif