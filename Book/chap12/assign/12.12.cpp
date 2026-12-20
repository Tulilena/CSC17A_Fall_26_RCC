/*
Corporate Sales Data Input
Write a program that reads the data in the file created by the
program in Programming Challenge 11. The program should
calculate and display the following figures: Total corporate 
sales for each quarter
Total yearly sales for each division
Total yearly corporate sales
Average quarterly sales for the divisions
The highest and lowest quarters for the corporation*/

#include <iostream>
#include <iomanip>
#include <fstream>
#include <string>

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

int main() {
    division d;
    const string names[4]={"North","West","East","South"};
    double quarterTotal[4]={0};
    double divTotal[4]={0};
    double corpTotal=0;
    int high=0;
    int low=0;

    ifstream file1("sales", ios::in | ios::binary);
    if(file1.fail()){
        std::cout<<"Could not open sales for reading.\n";
        return 1;
    }

    file1.read(reinterpret_cast<char *>(&d),sizeof(d));
    while(!file1.eof()){
        quarterTotal[d.quarter-1]+=d.sales;
        for(int i=0;i<4;i++){
            if(names[i]==d.name){
                divTotal[i]+=d.sales;
            }
        }
        file1.read(reinterpret_cast<char *>(&d),sizeof(d));
    }
    file1.close();

    for(int i=0;i<4;i++){
        corpTotal+=quarterTotal[i];
        if(quarterTotal[i]>quarterTotal[high]){
            high=i;
        }
        if(quarterTotal[i]<quarterTotal[low]){
            low=i;
        }
    }

    std::cout<<std::fixed<<setprecision(2);

    for(int i=0;i<4;i++){
        std::cout<<"Total corporate sales for quarter "<<i+1<<":$"<<quarterTotal[i]<<std::endl;
    }
    std::cout<<std::endl;

    for(int i=0;i<4;i++){
        std::cout<<"Total yearly sales for "<<names[i]<<":$"<<divTotal[i]<<std::endl;
    }
    std::cout<<std::endl;

    std::cout<<"Total yearly corporate sales:$"<<corpTotal<<std::endl;
    std::cout<<std::endl;

    for(int i=0;i<4;i++){
        std::cout<<"Average quarterly sales for "<<names[i]<<":$"<<divTotal[i]/4<<std::endl;
    }
    std::cout<<std::endl;

    std::cout<<"Highest quarter for the corporation: quarter "<<high+1<<" ($"<<quarterTotal[high]<<")"<<std::endl;
    std::cout<<"Lowest quarter for the corporation: quarter "<<low+1<<" ($"<<quarterTotal[low]<<")"<<std::endl;

    return 0;
}