#include <iostream>
#include <iomanip>

using namespace std;

int main(){
    signed char t1=5;
    unsigned char t2=5;

    signed short t3=7;
    unsigned short t4=8;

    signed int t5=12;
    unsigned int t6=12;

    signed long t7=20;
    unsigned long t8=20;

    signed long long t9=20;
    unsigned long long t10=20;

    float t11=34;
    double t12=170;

    signed char r1=1;
    unsigned char r2=1;

    signed short r3=1;
    unsigned short r4=1;

    signed int r5=1;
    unsigned int r6=1;

    signed long r7=1;
    unsigned long r8=1;

    signed long long r9=1;
    unsigned long long r10=1;

    float r11=1;
    double r12=1;


    for(int i=1;i<=t1;i++){
        r1*=i;
    }
    cout<<static_cast<int>(r1)<<endl;
    
    for(int i=1;i<=t2;i++){
        r2*=i;
    }
    cout<<static_cast<int>(r2)<<endl;

    for(int i=1;i<=t3;i++){
        r3*=i;
    }
    cout<<r3<<endl;

    for(int i=1;i<=t4;i++){
        r4*=i;
    }
    cout<<r4<<endl;

    for(int i=1;i<=t5;i++){
        r5*=i;
    }
    cout<<r5<<endl;

    for(int i=1;i<=t6;i++){
        r6*=i;
    }
    cout<<r6<<endl;

    for(int i=1;i<=t7;i++){
        r7*=i;
    }
    cout<<r7<<endl;

    for(int i=1;i<=t8;i++){
        r8*=i;
    }
    cout<<r8<<endl;

    for(int i=1;i<=t9;i++){
        r9*=i;
    }
    cout<<r9<<endl;

    for(int i=1;i<=t10;i++){
        r10*=i;
    }
    cout<<r10<<endl;

    for(int i=1;i<=t11;i++){
        r11*=i;
    }
    cout<<r11<<endl;

    for(int i=1;i<=t12;i++){
        r12*=i;
    }
    cout<<r12<<endl;

}