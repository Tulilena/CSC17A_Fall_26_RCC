#include "TestScores.h"
#include <iostream>
#include <iomanip>

using namespace std;

int main(){
    TestScores test;
    double one, two, three;
    
    cout<<"Default values:\n";
    cout<<"Test 1: "<<test.getTS1()<<endl;
    cout<<"Test 2: "<<test.getTS2()<<endl;
    cout<<"Test 3: "<<test.getTS3()<<endl;
    cout<<"Average: "<<test.getAve()<<endl<<endl;

    cout<<"Please enter your first test score: \n";
    cin>>one;
    cout<<"Please enter your second test score: \n";
    cin>>two;
    cout<<"Please enter your third test score:\n";
    cin>>three;

    test.setTS1(one);
    test.setTS2(two);
    test.setTS3(three);
    test.setAve();

    cout<<"Your new values:\n";
    cout<<"Test 1: "<<test.getTS1()<<endl;
    cout<<"Test 2: "<<test.getTS2()<<endl;
    cout<<"Test 3: "<<test.getTS3()<<endl;
    cout<<"Average: "<<setprecision(4)<<test.getAve()<<endl<<endl;


}