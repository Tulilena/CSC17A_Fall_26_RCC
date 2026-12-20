//This programme demonstrates use of structures

#include <iostream>
#include <string>
#include <iomanip>

struct PayRoll
{
    int empNum; //employee number
    std::string name;  //employee's name
    double hours; //hours worked
    double payRate;  //hourly payrate
    double grossPay; //gross pay
}; //need semicolon to finish structures

int main(){
    PayRoll employee; //employee is a PayRoll structure

    //get emp num
    std::cout<<"Enter the employee's number: ";
    std::cin>> employee.empNum; //the . lets you pair the two together

    //get emp name
    std::cout<<"Enter the employee's name: ";
    std::cin.ignore();
    std::getline(std::cin, employee.name);

    //get hours
    std::cout<<"Enter the hours worked: ";
    std::cin>>employee.hours;

    //get pay rate
    std::cout<<"What is "<<employee.name<< "'s hourly payrate? ";
    std::cin>>employee.payRate;

    //calc gross pay
    employee.grossPay= employee.hours*employee.payRate;

    //display emp data
    std::cout<<employee.name<<"'s employee number is "<<employee.empNum<<", and their hourly pay rate is\n";
    std::cout<<employee.payRate<<", and they also worked "<<employee.hours<<" hours this pay period, meaning their\n";
    std::cout<<"total pay was "<<employee.grossPay<<"."<<std::endl;

}