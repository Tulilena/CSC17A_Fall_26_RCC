/* 
 * File:
 * Author: 
 * Created on
 * Purpose:  To tell the Truth
 */

//System Libraries Here
#include <iostream>
using namespace std;

//User Libraries Here

//Global Constants Only, No Global Variables
//Like PI, e, Gravity, or conversions

//Function Prototypes Here

//Program Execution Begins Here
int main(int argc, char** argv) {
    //Declare all Variables Here
    bool p,q;
    bool lhs1,lhs2;
    
    //Display the Heading
    cout<<"p q p||(p&&q) p Match  p&&(p||q) p Match"<<endl;
    
    //First Row
    p=true;
    q=true;
    lhs1=p||(p&&q);
    lhs2=p&&(p||q);
    cout<<(p?'T':'F')<<" "
        <<(q?'T':'F')<<"    "
        <<(lhs1?'T':'F')<<"           "
        <<(p?'T':'F')<<"    "
        <<((lhs1==p)?'T':'F')<<"       "
        <<(lhs2?'T':'F')<<"           "
        <<(p?'T':'F')<<"    "
        <<((lhs2==p)?'T':'F')
        <<endl;
    
    //Second Row
    p=true;
    q=false;
    lhs1=p||(p&&q);
    lhs2=p&&(p||q);
    cout<<(p?'T':'F')<<" "
        <<(q?'T':'F')<<"    "
        <<(lhs1?'T':'F')<<"           "
        <<(p?'T':'F')<<"    "
        <<((lhs1==p)?'T':'F')<<"       "
        <<(lhs2?'T':'F')<<"           "
        <<(p?'T':'F')<<"    "
        <<((lhs2==p)?'T':'F')
        <<endl;

    //Third Row
    p=false;
    q=true;
    lhs1=p||(p&&q);
    lhs2=p&&(p||q);
    cout<<(p?'T':'F')<<" "
        <<(q?'T':'F')<<"    "
        <<(lhs1?'T':'F')<<"           "
        <<(p?'T':'F')<<"    "
        <<((lhs1==p)?'T':'F')<<"       "
        <<(lhs2?'T':'F')<<"           "
        <<(p?'T':'F')<<"    "
        <<((lhs2==p)?'T':'F')
        <<endl;
    
    //Fourth Row
    p=false;
    q=false;
    lhs1=p||(p&&q);
    lhs2=p&&(p||q);
    cout<<(p?'T':'F')<<" "
        <<(q?'T':'F')<<"    "
        <<(lhs1?'T':'F')<<"           "
        <<(p?'T':'F')<<"    "
        <<((lhs1==p)?'T':'F')<<"       "
        <<(lhs2?'T':'F')<<"           "
        <<(p?'T':'F')<<"    "
        <<((lhs2==p)?'T':'F')
        <<endl;
    
    //Exit
    return 0;
}
