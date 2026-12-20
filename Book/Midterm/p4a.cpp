/*
(10 points) A company wants to transmit 
data over the telephone, but they are concerned 
that their phones may be tapped. All of 
their data is transmitted as four-digit
integers. However, they utilize the 
digits 0,1,2,3,4,5,6,7 only. They have asked you to
write a program that will encrypt their data so that it 
may be transmitted more securely.Your application should 
read a four-digit integer with the numbers 0 to 7 entered
by the user in an input dialog and encrypt it as follows: 
Replace each digit by (the sum of that digit 
plus 3 modulus 8. Then swap the first digit with the third, 
and swap the second digit with the fourth. Then print the 
encrypted integer. Write a separate application that inputs an 
encrypted four-digit integer and decrypts. If you encrypt a
number, you should be able to get the same number decrypted 
back when the user does this. Note: sometimes errors occur 
and the digits 8, and 9 might appear. Detect this
condition and flag the error. Can’t read in numbers 
individually. All the digits must be
read with one cin statement.*/

#include <iomanip>
#include <iostream>
#include <string>
#include <cctype>

using namespace std;

int encrypt(int n);


//encrypt programme
int main(){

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