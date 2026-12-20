/* 
 * File:   
 * Author: 
 * Created on 
 * Purpose:  
 */
//Write a program that uses a structure to store the following data on a company division:

/*Division Name(such as East, West, North, or South)

First-Quarter Sales

Second-Quarter Sales

Third-Quarter Sales

Fourth-Quarter Sales

Total Annual Sales

Average Quarterly Sales

The program should use four variables of this structure. Each variable should represent on of the 
following corporate divisions:
East, West, North, and South. The user should be asked for the four quarters' sales figures
for each division. Each division's total and average sales should be calculated and stored in the 
appropriate member of each structure variable. These figures should then be displayed on the screen.
*/
//System Libraries
#include <iostream>
#include <iomanip>

using namespace std;


//User Libraries

//Global Constants - No Global Variables
//Only Universal Constants, Math, Physics, Conversions, Higher Dimensions

//Function Prototypes
struct division{
    double q1;
    double q2;
    double q3;
    double q4;
    double ave;
    double total;
};

void Calcs(division& d);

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
    //Display Outputs

    //Exit stage right!
    return 0;
}

void Calcs(division& d){
   
    std::cout<<"Enter first-quarter sales:\n";
    std::cin>> d.q1;

    std::cout<<"Enter second-quarter sales:\n";
    std::cin>> d.q2;

    std::cout<<"Enter third-quarter sales:\n";
    std::cin>> d.q3;

    std::cout<<"Enter fourth-quarter sales:\n";
    std::cin>> d.q4;

    d.ave= (d.q1+d.q2+d.q3+d.q4)/4;
    d.total= d.q1+d.q2+d.q3+d.q4;

    std::cout<<"Total Annual sales:$"<<std::fixed<<setprecision(2)<< d.total<<std::endl;
    std::cout<<"Average Quarterly Sales:$"<<std::fixed<<setprecision(2)<< d.ave;
}