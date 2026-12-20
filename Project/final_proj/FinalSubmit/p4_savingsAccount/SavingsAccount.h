#ifndef SAVINGSACCOUNT_H
#define SAVINGSACCOUNT_H
#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

class SavingsAccount{
    private:
    float Withdraw(float n){
        //to set n positive
        n=n*-1;
        float tempBal=Balance;
        tempBal-=n;
        //in case rand()%3-1 gives 0, so as not to flag FreqWithdraw++
        if(n==0){
            return Balance;
        }

        FreqWithDraw++;

        if(tempBal<0){
            cout<<"Cannot withdraw $"<<n<<" from your account as it would\n";
            cout<<"put you at a negative balance.\n";
        }
        else{
            Balance-=n;
        }
        return Balance;
    }

    float Deposit(float n){
        Balance+=n;
        return Balance;
    }

    float Balance;
    int FreqWithDraw;
    int FreqDeposit;
    
    public:
    SavingsAccount(float);

    void Transaction(float n){
        if(n>0){
            Deposit(n);
            FreqDeposit++;
        }else{
            Withdraw(n);
        }
    }

    float Total(float savint=0,int time=0){
        float balTemp=Balance;
        for(int i=1;i<=time;i++){
            balTemp*=(savint+1);
        }
        return balTemp;
    }

    float TotalRecursive(float savint=0,int time=0){
        if(time<=0){
            return Balance;
        }
        return TotalRecursive(savint,time-1)*(savint+1);
    }

    void toString(){
        cout<<"Final Balance: "<<Balance<<endl;
        cout<<"Total withdraws: "<<FreqWithDraw<<endl;
        cout<<"Total deposits: "<<FreqDeposit<<endl;
    }
};

SavingsAccount::SavingsAccount(float n){
    srand(time(nullptr));
    Balance=n;
    if(Balance<=0){
        Balance=0;
    }
    FreqWithDraw=0;
    FreqDeposit=0;
}


#endif