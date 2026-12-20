/* 
 * File:   main.cpp
 * Author: Dr Mark E. Lehr
 * Purpose:  Menu using Functions,
 *           extend for midterm
 */

//System Libraries
#include <iostream>
#include <iomanip>
#include <string>
#include <cctype>

using namespace std;

//User Libraries

//Global Constants - Math/Physics Constants, Conversions,
//                   2-D Array Dimensions
struct Customer{
    string accountNumber;
    string name;
    string address;
    double beginBalance;
    double *checks;
    int numChecks;
    double *deposits;
    int numDeposits;
};
 
struct Employee{
    string name;
    double hours;
    double ROP;
    double GP;
};
//Function Prototypes
void menu();
void prblm1();
void prblm2();
void prblm3();
void prblm4();
void prblm4a();
void prblm4b();
//programme methods i created/utilised
void readAmounts(double *&arr,int &count,string label);
double calcsCheck(Customer *c);
double calcsDepo(Customer *c);
void employeeCalcs(Employee *e, int count);
void numConv(double amount);
int encrypt(int n);
int decrypt(int n);

//Execution Begins Here
int main(int argc, char** argv) {
    //Declare Variables
    char choice;
    
    //Loop and Display menu
    do{
        menu();
        cin>>choice;

        //Process/Map inputs to outputs
        switch(choice){
            case '1':{prblm1();break;}
            case '2':{prblm2();break;}
            case '3':{prblm3();break;}
            case '4':{prblm4();break;}
            default: cout<<"Exiting Menu"<<endl;
        }
    }while(choice>='1'&&choice<='4');
    
    //Exit stage right!
    return 0;
}

//000000011111111112222222222333333333344444444445555555555666666666677777777778
//345678901234567890123456789012345678901234567890123456789012345678901234567890
//                         Menu
//Input:  -> Parameters in Argument List, Description/Range/Units
//Output: -> Return, Description/Range/Units
//000000011111111112222222222333333333344444444445555555555666666666677777777778
//345678901234567890123456789012345678901234567890123456789012345678901234567890
void menu(){
    //Display menu
    cout<<endl<<"Choose from the following Menu"<<endl;
    cout<<"Type 1 for Problem 1"<<endl;
    cout<<"Type 2 for Problem 2"<<endl;
    cout<<"Type 3 for Problem 3"<<endl;   
    cout<<"Type 4 for Problem 4"<<endl<<endl;
}

//000000011111111112222222222333333333344444444445555555555666666666677777777778
//345678901234567890123456789012345678901234567890123456789012345678901234567890
//                         Problem 1
//Input:  -> Parameters in Argument List, Description/Range/Units
//Output: -> Return, Description/Range/Units
//000000011111111112222222222333333333344444444445555555555666666666677777777778
//345678901234567890123456789012345678901234567890123456789012345678901234567890
void prblm1(){
    cout<<"Problem 1"<<endl;
    Customer *c=new Customer;
    c->checks=nullptr;
    c->deposits=nullptr;
    c->numChecks=0;
    c->numDeposits=0;
    bool valid=false;
    double total;

    while(valid==false){
        cout<<"Please enter your account number. Ensure it is exactly 5 digits long\n";
        getline(cin>>ws,c->accountNumber);

        bool allDig=true;
        for (unsigned int i=0;i<c->accountNumber.length();i++){
            if(isdigit(c->accountNumber[i])==false){
                allDig=false;
            }
        }
    
        if(c->accountNumber.length()!=5 || allDig==false){
            cout<<"The account number is not 5 digits long and/or non-digits were entered. Please ensure the account number\n is five digits long and try again.\n";
        }else valid=true;
    }

    cout<<"Enter your name: \n";
    getline(cin>>ws,c->name);

    cout<<"Enter your address: \n";
    getline(cin>>ws,c->address);

    cout<<"Enter your balance at the beginning of the month: \n";
    cin>>c->beginBalance;
    
    readAmounts(c->checks,c->numChecks,"check");

    readAmounts(c->deposits,c->numDeposits,"deposit");

    total=c->beginBalance+calcsDepo(c)- calcsCheck(c);

    if(total<0){
        cout<<"Account overdrawn. Adding 20 dollar overdraft fee.\n";
        total-=20;
    
        cout<<"Your final balance is: $"<<fixed<<setprecision(2)<<total<<". Since you are ";
        cout<<"overdrawn, you got\ncharged $20 from your original $"<<fixed<<setprecision(2)<<total+20<<". Start saving better!\n";
    }else{
        cout<<"Your account balance is: $"<<fixed<<setprecision(2)<<total<<".\n";
    }

    cout<<"Final Stats:\n";
    cout<<"Account Number: "<<c->accountNumber<<".\n";
    cout<<"Name: "<<c->name<<".\n";
    cout<<"Address: "<<c->address<<".\n";
    cout<<"Beginning Balance: $"<<fixed<<setprecision(2)<<c->beginBalance<<".\n";
    cout<<"Checks:\n";
    for(int i=0;i<c->numChecks;i++){
        cout<<"$"<<c->checks[i]<<"\n";
    }
    cout<<"Total value of checks: $"<<fixed<<setprecision(2)<<calcsCheck(c)<<".\n";
    cout<<"Deposits:\n";
    for(int i=0;i<c->numDeposits;i++){
        cout<<"$"<<c->deposits[i]<<"\n";
    }
    cout<<"Total value of deposits: $"<<fixed<<setprecision(2)<<calcsDepo(c)<<".\n";

    delete [] c->checks;
    delete [] c->deposits;
    delete c;

}
void readAmounts(double *&arr,int &count,string label){
    double amount;
    cout<<"Enter each "<<label<<" amount, or 0 when done: \n";
    cin>>amount;

    while(amount!=0){
        double *temp=new double[count+1];
        for(int i=0;i<count;i++){
            temp[i]=arr[i];
        }
        temp[count]=amount;
        delete [] arr;
        arr=temp;
        count++;

        cout<<"Enter next "<<label<<" amount, or 0 when done: \n";
        cin>>amount;
    }
}


double calcsCheck(Customer *c){
    double total=0;

    for(int i=0;i<c->numChecks;i++){
        total+=c->checks[i];
    }

    return total;
}

double calcsDepo(Customer *c){
    double total=0;

    for(int i=0;i<c->numDeposits;i++){
        total+=c->deposits[i];
    }

    return total;
}

//000000011111111112222222222333333333344444444445555555555666666666677777777778
//345678901234567890123456789012345678901234567890123456789012345678901234567890
//                         Problem 2
//Input:  -> Parameters in Argument List, Description/Range/Units
//Output: -> Return, Description/Range/Units
//000000011111111112222222222333333333344444444445555555555666666666677777777778
//345678901234567890123456789012345678901234567890123456789012345678901234567890
void prblm2(){
    cout<<"Problem 2"<<endl;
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


//000000011111111112222222222333333333344444444445555555555666666666677777777778
//345678901234567890123456789012345678901234567890123456789012345678901234567890
//                         Problem 3
//Input:  -> Parameters in Argument List, Description/Range/Units
//Output: -> Return, Description/Range/Units
//000000011111111112222222222333333333344444444445555555555666666666677777777778
//345678901234567890123456789012345678901234567890123456789012345678901234567890
void prblm3(){
    cout<<"Problem 3"<<endl;
    cout<<"As stated by the midterm requirements, \n";
    cout<<"This problem is not to be included with the menu.\nSimply print when I run the menu program that it is included";
    cout<<"in another project.\n";
}

//000000011111111112222222222333333333344444444445555555555666666666677777777778
//345678901234567890123456789012345678901234567890123456789012345678901234567890
//                         Problem 4
//Input:  -> Parameters in Argument List, Description/Range/Units
//Output: -> Return, Description/Range/Units
//000000011111111112222222222333333333344444444445555555555666666666677777777778
//345678901234567890123456789012345678901234567890123456789012345678901234567890
void prblm4(){
    cout<<"problem 4"<<endl;
    cout<<"Part A: Encrypt:\n";
    prblm4a();
    cout<<endl<<"Part B: Decrypt:\n";
    prblm4b();
}

void prblm4a(){
    
    string userInt;
    bool isValid=false;

    while(isValid==false){
    cout<<"Please enter your 4 digit integer. Ensure it is exactly 4 digits that \n";
    cout<<"range from 0-7. 8 and 9 will flag as an error.\n";
    getline(cin>>ws,userInt);

    bool allDig=true;
        for (unsigned int i=0;i<userInt.length();i++){
            if(isdigit(userInt[i])==false){
                allDig=false;
            }
        }
    bool ove7=false;
        for(unsigned int i=0;i<userInt.length();i++){
            if(userInt[i]>'7'){
                ove7=true;
            }
        }
        if(userInt.length()!=4 || allDig==false || ove7==true){
            cout<<"The information you entered is invalid. Please ensure your code is exactly 4 digits and ranges from 0 through 7, and reenter your information.\n";
            isValid=false;

    }else{
        isValid=true;
    }

    }
    
    int first=userInt[0]-'0';
    int second=userInt[1]-'0';
    int third=userInt[2]-'0';
    int fourth=userInt[3]-'0';

    first=encrypt(first);
    second=encrypt(second);
    third=encrypt (third);
    fourth=encrypt(fourth); 

    int temp=first;
    first=third;
    third=temp;

    temp=second;
    second=fourth;
    fourth=temp;

    cout<<"Encrypted Int: "<<first<<second<<third<<fourth<<endl;

}

int encrypt(int n){
    n=(n+3)%8;
    return n;
}

void prblm4b(){
    
    string userInt;
    bool isValid=false;

    while(isValid==false){
    cout<<"Please enter your 4 digit integer. Ensure it is exactly 4 digits that \n";
    cout<<"range from 0-7. 8 and 9 will flag as an error.\n";
    getline(cin>>ws,userInt);

    bool allDig=true;
        for (unsigned int i=0;i<userInt.length();i++){
            if(isdigit(userInt[i])==false){
                allDig=false;
            }
        }
    bool ove7=false;
        for(unsigned int i=0;i<userInt.length();i++){
            if(userInt[i]>'7'){
                ove7=true;
            }
        }
        if(userInt.length()!=4 || allDig==false || ove7==true){
            cout<<"The information you entered is invalid. Please ensure your code is exactly 4 digits and ranges from 0 through 7, and reenter your information.\n";
            isValid=false;

    }else{
        isValid=true;
    }

    }
    int first=userInt[0]-'0';
    int second=userInt[1]-'0';
    int third=userInt[2]-'0';
    int fourth=userInt[3]-'0';

    first=decrypt(first);
    second=decrypt(second);
    third=decrypt (third);
    fourth=decrypt(fourth); 

    int temp=first;
    first=third;
    third=temp;

    temp=second;
    second=fourth;
    fourth=temp;

    cout<<"Decrypted Int: "<<first<<second<<third<<fourth<<endl;

}

int decrypt(int n){
    n=((n-3)+8)%8;
    return n;
}