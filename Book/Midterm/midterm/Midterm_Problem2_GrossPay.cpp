/*
 Develop an application using an
 array of structures created dynamically that
will determine the gross pay for
any number of employees input. i.e. ask up front how
many employees you are inputting
The company pays ”straight-time” for the first 40
hours worked, double time for all
hours worked in excess of 40 hours but less than 50
hours, and triple time for any hours worked 
over 50 hours.
The program should be able to loop and input 
the employee’s name, hours worked, and
the rate of pay. Once this has been done then 
output this information including the 
gross pay in the form of a paycheck. The 
process starts all over again until you input
an invalid rate of pay or hours worked. This 
means a negative rate of pay or negative
number of hours worked is not acceptable.
Print it out like an actual paycheck with English 
language representing the check amount.
Printout like a company Paycheck with format:
• Company
• Address
• Name: Amount: numerical
• Amount: English of numerical value
• Signature Line:
Hint: Utilize the Roman Numeral Conversion Program 
to help with producing the check.*/

#include <iostream>
#include <iomanip>
#include <string>

using namespace std;


struct Employee{
    string name;
    double hours;
    double ROP;
    double GP;
};

void employeeCalcs(Employee *e, int count);
void numConv(double amount);

int main(){
    int size;
    bool valid=false;

    while(valid==false){
    cout<<"How many employees would you like to record data for? \n";
    cin>>size;
        if(size<1){
            cout<<"Invalid amount. Please enter a number over 0.\n";
        }else{
            valid=true;
        }
    }
    Employee *e=new Employee[size];

    employeeCalcs(e,size);

    delete [] e;

}

void employeeCalcs(Employee *e,int count){

    bool hoursValid=false;
    bool ROPValid=false;

    for(int i=0;i<count;i++){
        cout<<"Please enter the employee's name: \n";
        getline(cin>>ws,e[i].name);
        //reasks for info so as to not just end programme in case of typos or misinputs
        hoursValid=false;
        while(hoursValid==false){
            cout<<"Please enter the number of hours the employee worked: \n";
            cin>>e[i].hours;
            if(e[i].hours<0){
                cout<<"You entered a negative value, which is not allowed. Please enter a positive value.\n";
            }else{
                hoursValid=true;
            }
            }
        ROPValid=false;
        while(ROPValid==false){
            cout<<"Please enter the employee's rate of pay: \n";
            cin>>e[i].ROP;
            if(e[i].ROP<0){
                cout<<"Invalid rate of pay. Please enter a positive number.\n";
            }else{
                ROPValid=true;
            }

        }
        if(e[i].hours>40 && e[i].hours<=50){
            e[i].GP=((2*e[i].ROP)*(e[i].hours-40))+(40*e[i].ROP);
        }else if(e[i].hours>50){
            e[i].GP=((3*e[i].ROP)*(e[i].hours-50))+(10*2*e[i].ROP)+(40*e[i].ROP);
        }else{
            e[i].GP=e[i].ROP * e[i].hours;
        }

        e[i].GP=static_cast<int>(e[i].GP*100+.5)/100.0;


        cout<<"Business Inc\n";
        cout<<"Stocks St, NY, USA\n";
        cout<<"Name: "<<e[i].name<<", Amount: $"<<fixed<<setprecision(2)<<e[i].GP<<endl;
        cout<<"Amount: English: ";
        numConv(e[i].GP);
        cout<<endl;
        cout<<"Signature Line: Lord Business\n";

    }


}

//following method taken from roman numerals programme provided by you
void numConv(double amount){

    int totalCents=static_cast<int>(amount*100+0.5);
    int dollars=totalCents/100;
    int cents=totalCents%100;

    if(dollars>=0 && dollars<=9999){

        unsigned char n1000s,n100s,n10s,n1s;
        n1000s=dollars/1000;
        n100s=dollars%1000/100;
        n10s=dollars%100/10;
        n1s=dollars%10;

        if(dollars==0){
            cout<<"Zero ";
        }

        switch(n1000s){
            case 9:cout<<"Nine Thousand ";
            break;
            case 8:cout<<"Eight Thousand ";
            break;
            case 7:cout<<"Seven Thousand ";
            break;
            case 6:cout<<"Six Thousand ";
            break;
            case 5:cout<<"Five Thousand ";
            break;
            case 4:cout<<"Four Thousand ";
            break;
            case 3:cout<<"Three Thousand ";
            break;
            case 2:cout<<"Two Thousand ";
            break;
            case 1:cout<<"One Thousand ";
            break;
        }

        cout<<(n100s==9?"Nine Hundred ":
               n100s==8?"Eight Hundred ":
               n100s==7?"Seven Hundred ":
               n100s==6?"Six Hundred ":
               n100s==5?"Five Hundred ":
               n100s==4?"Four Hundred ":
               n100s==3?"Three Hundred ":
               n100s==2?"Two Hundred ":
               n100s==1?"One Hundred ":"");

        if(n10s==9){
            cout<<"Ninety";
        }

        if(n10s==8){
            cout<<"Eighty";
        }

        if(n10s==7){
            cout<<"Seventy";
        }

        if(n10s==6){
            cout<<"Sixty";
        }

        if(n10s==5){
            cout<<"Fifty";
        }

        if(n10s==4){
            cout<<"Forty";
        }

        if(n10s==3){
            cout<<"Thirty";
        }

        if(n10s==2){
            cout<<"Twenty";
        }

        if(n10s>=2){
            if(n1s>0){
                cout<<"-";
            }else{
                cout<<" ";
            }
        }

        if(n10s==1){
            cout<<(n1s==9?"Nineteen ":
                   n1s==8?"Eighteen ":
                   n1s==7?"Seventeen ":
                   n1s==6?"Sixteen ":
                   n1s==5?"Fifteen ":
                   n1s==4?"Fourteen ":
                   n1s==3?"Thirteen ":
                   n1s==2?"Twelve ":
                   n1s==1?"Eleven ":"Ten ");
        }else{
            if(n1s==9){
                cout<<"Nine ";
            }else if(n1s==8){
                cout<<"Eight ";
            }else if(n1s==7){
                cout<<"Seven ";
            }else if(n1s==6){
                cout<<"Six ";
            }else if(n1s==5){
                cout<<"Five ";
            }else if(n1s==4){
                cout<<"Four ";
            }else if(n1s==3){
                cout<<"Three ";
            }else if(n1s==2){
                cout<<"Two ";
            }else if(n1s==1){
                cout<<"One ";
            }
        }

        cout<<"and ";

        if(cents<10){
            cout<<"0";
        }

        cout<<cents<<"/100 Dollars";
    }else{
        cout<<"Amount out of range";
    }
}