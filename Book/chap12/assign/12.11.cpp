/*
Write a program that uses a structure to store the following
data on a company division:
Division Name (such as East, West, North, or South)
Quarter (1, 2, 3, or 4)
Quarterly Sales
The user should be asked for the four quarters’ sales figures
for the East, West, North, and South divisions. The data for
each quarter for each division should be written to a file.
Input Validation: Do not accept negative numbers for any
sales figures.*/


//taken from previously worked on file, q1 on Code-e
#include <iostream>
#include <iomanip>
#include <fstream>
#include <string>
#include <cstring>

using namespace std;

struct division{
    double q1;
    double q2;
    double q3;
    double q4;
    double ave;
    double total;
    char name[10];
    int quarter;
    double sales;
};

void Calcs(division& d);
void writeFile(division& d, const char* name, ofstream& file);

//Execution Begins Here
int main(int argc, char** argv) {
    //Set Random Number seed
    
    //Declare Variable Data Types and Constants
    division North, South, East, West;
    //Initialize Variables
    
    //Process or map Inputs to Outputs
    std::cout<<"North\n";
    Calcs(North);
    std::cout<<std::endl;

    std::cout<<"West\n";
    Calcs(West);
    std::cout<<std::endl;

    std::cout<<"East\n";
    Calcs(East);
    std::cout<<std::endl;

    std::cout<<"South\n";
    Calcs(South);

    ofstream file1("sales", ios::out| ios::binary);
    writeFile(North, "North", file1);
    writeFile(West, "West",file1);
    writeFile(East, "East",file1);
    writeFile(South, "South", file1);

    file1.close();

    //Display Outputs

    //Exit stage right!
    return 0;
}

void Calcs(division& d){
   
    std::cout<<"Enter first-quarter sales:\n";
    std::cin>> d.q1;
    if(d.q1<0){
        cout<<"Negative numbers cannot be used. This programme will now terminate\n";
        exit(1);
    }

    std::cout<<"Enter second-quarter sales:\n";
    std::cin>> d.q2;
     if(d.q2<0){
        cout<<"Negative numbers cannot be used. This programme will now terminate\n";
        exit(1);
    }

    std::cout<<"Enter third-quarter sales:\n";
    std::cin>> d.q3;
     if(d.q3<0){
        cout<<"Negative numbers cannot be used. This programme will now terminate\n";
        exit(1);
    }

    std::cout<<"Enter fourth-quarter sales:\n";
    std::cin>> d.q4;
     if(d.q4<0){
        cout<<"Negative numbers cannot be used. This programme will now terminate\n";
        exit(1);
    }

    d.ave= (d.q1+d.q2+d.q3+d.q4)/4;
    d.total= d.q1+d.q2+d.q3+d.q4;

  //  std::cout<<"Total Annual sales:$"<<std::fixed<<setprecision(2)<< d.total<<std::endl;
   // std::cout<<"Average Quarterly Sales:$"<<std::fixed<<setprecision(2)<< d.ave;
}

void writeFile(division& d, const char* name, ofstream& file){
    strcpy(d.name,name);

     d.quarter=1;
    d.sales=d.q1;
    file.write(reinterpret_cast<char *>(&d),sizeof(d));
 
    d.quarter=2;
    d.sales=d.q2;
    file.write(reinterpret_cast<char *>(&d),sizeof(d));
 
    d.quarter=3;
    d.sales=d.q3;
    file.write(reinterpret_cast<char *>(&d),sizeof(d));
 
    d.quarter=4;
    d.sales=d.q4;
    file.write(reinterpret_cast<char *>(&d),sizeof(d));

}
