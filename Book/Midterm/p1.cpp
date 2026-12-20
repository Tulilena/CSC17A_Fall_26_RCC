/*(15 points) Develop an application using a
structure for a customer that will determine if
he/she has exceeded his/her checking account
balance. For each customer, the following
facts are available and the structure should
include in the following order:
• a. Account number (Five digits only, i.e. 
test for this)
• b. Name
• c. Address
• d. Balance at the beginning of the month
• e. Record all checks written by this customer
 this month. Loop until customer is
through entering checks. Use dynamic array.
• f. Record all deposits credited to this 
customer’s account this month. Loop until
customer is through entering deposits. Use
dynamic array.
Dynamically create the structure.
The program should input each of these facts
from input dialogs, store in a structure,
calculate the new balance, display the new
balance and debit the account $20 if over-
drawn. Also, if overdrawn, tell the customer
the additional $20 fee has been accessed
and what the balance would be with this fee 
included. Make sure to output the contents
of the structure.
*/


#include <iostream>
#include <iomanip>
#include <string>
#include <cctype>

using namespace std;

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

void readAmounts(double *&arr,int &count,string label);
double calcsCheck(Customer *c);
double calcsDepo(Customer *c);

int main(){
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