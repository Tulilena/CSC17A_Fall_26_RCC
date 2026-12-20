#include <iostream>
#include <fstream>
#include <cstdlib>

using namespace std;

#include "Prob1Random.h"
#include "Prob2Sort.h"
#include "Prob3TableInherited.h"
#include "SavingsAccount.h"
#include "Employee.h"

void menu();
void prblm1();
void prblm2();
void prblm3();
void prblm4();
void prblm5();
void prblm6();

int main(){
    char choice;
    
    do{
        menu();
        cin>>choice;

        switch(choice){
            case '1':{prblm1();break;}
            case '2':{prblm2();break;}
            case '3':{prblm3();break;}
            case '4':{prblm4();break;}
            case '5':{prblm5();break;}
            case '6':{prblm6();break;}
            default: cout<<"Exiting Menu"<<endl;
        }
    }while(choice>='1'&&choice<='6');
    
    return 0;
}

void menu(){
    cout<<endl<<"Choose from the following Menu"<<endl;
    cout<<"Type 1 for Problem 1"<<endl;
    cout<<"Type 2 for Problem 2"<<endl;
    cout<<"Type 3 for Problem 3"<<endl;
    cout<<"Type 4 for Problem 4"<<endl;
    cout<<"Type 5 for Problem 5"<<endl;
    cout<<"Type 6 for Problem 6"<<endl<<endl;
}

void prblm1(){
    cout<<"Problem 1"<<endl;
    char n=5;
    char rndseq[]={19,34,57,79,126};
    int ntimes=100000;
    Prob1Random a(n,rndseq);
    for(int i=1;i<=ntimes;i++){
        a.randFromSet();
    }
    int *x=a.getFreq();
    char *y=a.getSet();
    for(int i=0;i<n;i++){
        cout<<int(y[i])<<" occured "<<x[i]<<" times.\n";
    }
    cout<<"The total number of random numbers is "<<a.getNumRand()<<endl;
}

void prblm2(){
    cout<<"The start of Problem 2, the sorting problem"<<endl;
    Prob2Sort<char> rc;
    bool ascending=true;
    ifstream infile;
    infile.open("Problem2.txt",ios::in);
    char *ch2=new char[10*16];
    char *ch2p=ch2;
    while(infile.get(*ch2)){cout<<*ch2;ch2++;}
    infile.close();
    cout<<endl;
    cout<<"Sorting on which column"<<endl;
    int column;
    cin>>column;
    char *zc=rc.sortArray(ch2p,10,16,column,ascending);
    for(int i=0;i<10;i++){
        for(int j=0;j<16;j++){
            cout<<zc[i*16+j];
        }
    }
    delete []zc;
    delete []ch2p;
    cout<<endl;
}

void prblm3(){
    cout<<"Entering problem number 3"<<endl;
    int rows=5;
    int cols=6;
    Prob3TableInherited<int> tab("Problem3.txt",rows,cols);
    const int *naugT=tab.getTable();
    for(int i=0;i<rows;i++){
        for(int j=0;j<cols;j++){
            cout<<naugT[i*cols+j]<<" ";
        }
        cout<<endl;
    }
    cout<<endl;
    const int *augT=tab.getAugTable();
    for(int i=0;i<=rows;i++){
        for(int j=0;j<=cols;j++){
            cout<<augT[i*(cols+1)+j]<<" ";
        }
        cout<<endl;
    }
}

void prblm4(){
    cout<<"Problem 4"<<endl;
    SavingsAccount mine(-300);
    for(int i=1;i<=10;i++){
        mine.Transaction((float)(rand()%500)*(rand()%3-1));
    }
    mine.toString();
    cout<<"Balance after 7 years given 10% interest: "<<mine.Total((float)(.1),7)<<endl;
    cout<<"Balance after 7 years given 10% interest: "<<mine.TotalRecursive((float)(.1),7)<<" Recursive Calculation\n";
}

void prblm5(){
    cout<<"Problem 5"<<endl;
    Employee Mark("Mark","Boss",215.50);
    Mark.setHoursWorked(-3);
    Mark.toString();
    Mark.CalculatePay(Mark.setHourlyRate(20.0),Mark.setHoursWorked(25));
    Mark.toString();
    Mark.CalculatePay(Mark.setHourlyRate(40.0),Mark.setHoursWorked(25));
    Mark.toString();
    Mark.CalculatePay(Mark.setHourlyRate(60.0),Mark.setHoursWorked(25));
    Mark.toString();
    Employee Mary("Mary","VP",50.0);
    Mary.toString();
    Mary.CalculatePay(Mary.setHourlyRate(50.0),Mary.setHoursWorked(40));
    Mary.toString();
    Mary.CalculatePay(Mary.setHourlyRate(50.0),Mary.setHoursWorked(50));
    Mary.toString();
    Mary.CalculatePay(Mary.setHourlyRate(50.0),Mary.setHoursWorked(60));
    Mary.toString();
}

void prblm6(){
    cout<<"Problem 6"<<endl;

    cout<<"5.75:\n";
    cout<<"Binary: 101.11\n";
    cout<<"Octal: 5.6\n";
    cout<<"Hex: 5.C\n";
    cout<<"NASA: 5C000003\n";
    cout<<"Scaled 1 byte: 1011 1000 (shifted 5)\n";
    cout<<"Times 7 shifted back: 40\n";
    cout<<"IEEE 754: 40B80000\n";

    cout<<".9:\n";
    cout<<"Binary: .1110 0110 0110 repeating\n";
    cout<<"Octal: .714631463 repeating\n";
    cout<<"Hex: .E666 repeating\n";
    cout<<"NASA: 73333300\n";
    cout<<"Scaled 2 bytes: 1110 0110 0110 0110 (shifted 16)\n";
    cout<<"Times 7 shifted back: 6\n";
    cout<<"IEEE 754: 3F666666\n";

    cout<<"99.7:\n";
    cout<<"Binary: 110 0011.1011 0011 0011 repeating\n";
    cout<<"Octal: 143.546314631 repeating\n";
    cout<<"Hex: 63.B333 repeating\n";
    cout<<"NASA: 63B33307\n";
    cout<<"Scaled 3 bytes: 1100 0111 0110 0110 0110 0110 (shifted 17)\n";
    cout<<"Times 7 shifted back: 697\n";
    cout<<"IEEE 754: 42C76666\n";

}
