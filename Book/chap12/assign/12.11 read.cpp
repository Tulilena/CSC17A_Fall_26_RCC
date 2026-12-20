#include <iostream>
#include <iomanip>
#include <fstream>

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

int main(int argc, char** argv) {
    division d;

    ifstream file1("sales", ios::in | ios::binary);
    if(file1.fail()){
        std::cout<<"Could not open sales for reading.\n";
        return 1;
    }

    file1.read(reinterpret_cast<char *>(&d),sizeof(d));
    while(!file1.eof()){
        std::cout<<d.name<<" quarter "<<d.quarter<<"\n";
        std::cout<<"Sales:$"<<std::fixed<<setprecision(2)<<d.sales<<std::endl;
        std::cout<<"Total Annual sales:$"<<d.total<<std::endl;
        std::cout<<"Average Quarterly Sales:$"<<d.ave<<std::endl;
        std::cout<<std::endl;
        file1.read(reinterpret_cast<char *>(&d),sizeof(d));
    }

    file1.close();
    return 0;
}