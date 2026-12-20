/* 
 * File:   main.cpp
 * Author: YOUR NAME HERE
 * Created on DATE AND TIME HERE
 * Purpose:  Input something, output it reversed with some modifications
 * Note:Range should be 5 digits, 321 = 00321 reverse = 12300 before subtraction
 *      12300 - 999 = 11301 after subtraction
 *      12300 = 00321 = 321 after reversal and no subtraction
 */

//System Libraries Here
#include <iostream>//cin,cout,endl
#include <cstring> //strlen()
using namespace std;
//User Libraries Here

//Global Constants Only, No Global Variables
//Like PI, e, Gravity, or conversions

//Function Prototypes Here
bool  inRange(const char [],unsigned short &);//Output true,unsigned or false
bool  reverse(unsigned short,signed short &);//Output true,short or false
short subtrct(signed short,int);

//Program Execution Begins Here
int main(int argc, char** argv) {
    //Declare all Variables Here
    const int SIZE=80;     //More than enough
    char  digits[SIZE];    //Character digits or not
    unsigned short unShort;//Unsigned short
    short snShort;         //Signed short
    
    //Input or initialize values Here
    cout<<"Reverse a number and subtract if possible."<<endl;
    cout<<"Input a number in the range of an unsigned short"<<endl;
    cin>>digits;
    
    //Test if it is in the Range of an unsigned short
    if(!inRange(digits,unShort)){
        cout<<"No Conversion Possible"<<endl;
        return 0;
    }
    
    //Reverse and see if it falls in the range of an signed short
    if(!reverse(unShort,snShort)){
        cout<<"No Conversion Possible"<<endl;
        return 0;
    }
    
    //Now subtract if the result is not negative else don't subtract
    snShort=subtrct(snShort,999);
    
    //Output the result
    cout<<snShort<<endl;
    
    //Exit
    return 0;
}

bool inRange(const char digits[], unsigned short &unShort){
    int len = strlen(digits);

    if(len < 1 || len > 5){
        return false;
    }

    unsigned long value = 0;
    for(int i = 0; i < len; i++){
        if(digits[i] < '0' || digits[i] > '9'){
            return false;
        }
        value = value * 10 + (digits[i] - '0');
    }

    if(value > 65535){
        return false;
    }

    unShort = static_cast<unsigned short>(value);
    return true;
}

bool reverse(unsigned short unShort, signed short &snShort){
    char original[6];
    char reversed[6];
    unsigned short temp = unShort;

    for(int i = 4; i >= 0; i--){
        original[i] = (temp % 10) + '0';
        temp /= 10;
    }
    original[5] = '\0';

    int len = strlen(original);
    for(int i = 0; i < len; i++){
        reversed[i] = original[len - 1 - i];
    }
    reversed[len] = '\0';

    long value = 0;
    for(int i = 0; i < len; i++){
        value = value * 10 + (reversed[i] - '0');
    }

    if(value < -32768 || value > 32767){
        return false;
    }

    snShort = static_cast<signed short>(value);
    return true;
}

short subtrct(signed short snShort, int subVal){
    int result = snShort - subVal;

    if(result >= 0){
        return static_cast<short>(result);
    }

    return snShort;
}