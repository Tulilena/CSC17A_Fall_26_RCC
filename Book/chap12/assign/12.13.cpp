/*
Write a program that uses a structure to store the following
inventory data in a file:
Item Description
Quantity on Hand
Wholesale Cost
Retail Cost
Date Added to Inventory
The program should have a menu that allows the user to
perform the following tasks:
Add new records to the file
Display any record in the file
Change any record in the file
Input Validation: The program should not accept quantities, or
wholesale or retail costs, less than 0. The program should not
accept dates that the programmer determines are
unreasonable.
*/

#include <iostream>
#include <iomanip>
#include <fstream>

using namespace std;

const int DESC_SIZE=31;
const int MAX_QTY=2147483647;
const int MIN_YEAR=2000;
const int MAX_YEAR=2030;
const char FILE_NAME[]="Inventory.txt";

struct inventory{
    char desc[DESC_SIZE];
    int qty;
    double wholesale;
    double retail;
    int month;
    int day;
    int year;
};

void addRecord();
void displayRecord();
void changeRecord();
void getRecord(inventory& item);
void showRecord(const inventory& item);
int countRecords();
int getInt(int low, int high);
double getCost();

int main(){
    char choice;

    do{
        std::cout<<"\nInventory Menu\n";
        std::cout<<"1. Add a new record\n";
        std::cout<<"2. Display a record\n";
        std::cout<<"3. Change a record\n";
        std::cout<<"4. Quit\n";
        std::cout<<"Enter your choice:\n";
        std::cin>>choice;
        std::cin.ignore(1000,'\n');

        switch(choice){
            case '1':
                addRecord();
                break;
            case '2':
                displayRecord();
                break;
            case '3':
                changeRecord();
                break;
            case '4':
                std::cout<<"Goodbye.\n";
                break;
            default:
                std::cout<<"Invalid choice. Please enter 1, 2, 3, or 4.\n";
        }
    }while(choice!='4');

    return 0;
}

void addRecord(){
    inventory item={"",0,0.0,0.0,0,0,0};

    getRecord(item);

    fstream file(FILE_NAME, ios::out | ios::app | ios::binary);
    if(file.fail()){
        std::cout<<"Could not open "<<FILE_NAME<<" for writing.\n";
        return;
    }

    file.write(reinterpret_cast<char *>(&item),sizeof(item));
    file.close();

    std::cout<<"Record added.\n";
}

void displayRecord(){
    inventory item;
    int total=countRecords();
    int recNum;

    if(total==0){
        std::cout<<"There are no records in the file yet.\n";
        return;
    }

    std::cout<<"Which record do you want to display? Enter a number from 1 to "<<total<<":\n";
    recNum=getInt(1,total);

    fstream file(FILE_NAME, ios::in | ios::binary);
    if(file.fail()){
        std::cout<<"Could not open "<<FILE_NAME<<" for reading.\n";
        return;
    }

    file.seekg((recNum-1)*sizeof(item), ios::beg);
    file.read(reinterpret_cast<char *>(&item),sizeof(item));
    file.close();

    std::cout<<std::endl;
    showRecord(item);
}

void changeRecord(){
    inventory item;
    int total=countRecords();
    int recNum;

    if(total==0){
        std::cout<<"There are no records in the file yet.\n";
        return;
    }

    std::cout<<"Which record do you want to change? Enter a number from 1 to "<<total<<":\n";
    recNum=getInt(1,total);

    fstream file(FILE_NAME, ios::in | ios::out | ios::binary);
    if(file.fail()){
        std::cout<<"Could not open "<<FILE_NAME<<" for reading and writing.\n";
        return;
    }

    file.seekg((recNum-1)*sizeof(item), ios::beg);
    file.read(reinterpret_cast<char *>(&item),sizeof(item));

    std::cout<<"\nCurrent data:\n";
    showRecord(item);

    std::cout<<"\nEnter the new data:\n";
    getRecord(item);

    file.seekp((recNum-1)*sizeof(item), ios::beg);
    file.write(reinterpret_cast<char *>(&item),sizeof(item));
    file.close();

    std::cout<<"Record changed.\n";
}

void getRecord(inventory& item){
    int maxDay=31;

    std::cout<<"Item description:\n";
    std::cin.getline(item.desc, DESC_SIZE);
    if(std::cin.fail()){
        std::cin.clear();
        std::cin.ignore(1000,'\n');
    }

    std::cout<<"Quantity on hand (0 or more):\n";
    item.qty=getInt(0,MAX_QTY);

    std::cout<<"Wholesale cost (0 or more):\n";
    item.wholesale=getCost();

    std::cout<<"Retail cost (0 or more):\n";
    item.retail=getCost();

    std::cout<<"Month added to inventory (1-12):\n";
    item.month=getInt(1,12);

    if(item.month==4 || item.month==6 || item.month==9 || item.month==11){
        maxDay=30;
    }
    if(item.month==2){
        maxDay=29;
    }

    std::cout<<"Day added to inventory (1-"<<maxDay<<"):\n";
    item.day=getInt(1,maxDay);

    std::cout<<"Year added to inventory ("<<MIN_YEAR<<"-"<<MAX_YEAR<<"):\n";
    item.year=getInt(MIN_YEAR,MAX_YEAR);
}

void showRecord(const inventory& item){
    std::cout<<"Description: "<<item.desc<<std::endl;
    std::cout<<"Quantity on hand: "<<item.qty<<std::endl;
    std::cout<<"Wholesale cost:$"<<std::fixed<<setprecision(2)<<item.wholesale<<std::endl;
    std::cout<<"Retail cost:$"<<item.retail<<std::endl;
    std::cout<<"Date added: "<<item.month<<"/"<<item.day<<"/"<<item.year<<std::endl;
}

int countRecords(){
    inventory item;
    long bytes;

    fstream file(FILE_NAME, ios::in | ios::binary);
    if(file.fail()){
        return 0;
    }

    file.seekg(0L, ios::end);
    bytes=file.tellg();
    file.close();

    return bytes/sizeof(item);
}

int getInt(int low, int high){
    int value;

    std::cin>>value;
    while(std::cin.fail() || value<low || value>high){
        std::cin.clear();
        std::cin.ignore(1000,'\n');
        std::cout<<"Invalid entry. Please try again:\n";
        std::cin>>value;
    }
    std::cin.ignore(1000,'\n');

    return value;
}

double getCost(){
    double value;

    std::cin>>value;
    while(std::cin.fail() || value<0){
        std::cin.clear();
        std::cin.ignore(1000,'\n');
        std::cout<<"Invalid entry. Costs cannot be negative. Please try again:\n";
        std::cin>>value;
    }
    std::cin.ignore(1000,'\n');

    return value;
}