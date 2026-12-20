#include "SavingsAccount.h"
#include <iostream>

using namespace std;

int main(){
    
    SavingsAccount mine(-300);
    for(int i=1;i<=10;i++){
        mine.Transaction((float)(rand()%500)*(rand()%3-1));
    }
    mine.toString();
    cout<<"Balance after 7 years given 10% interest: "<<mine.Total((float)(.1),7)<<endl;
    cout<<"Balance after 7 years given 10% interest: "<<mine.TotalRecursive((float)(.1),7)<<" Recursive Calculation\n";

}