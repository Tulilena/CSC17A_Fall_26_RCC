#include <iostream>
#include <fstream>
#include <string>
#include <iomanip>

using namespace std;

int main(){
    fstream dataFile;

    string name;
//ios::out lets whatever is written from this file go to Peronal Test.txt
//ios::app appends new data to file without overwriting whats on it;
//without ::app, it would erase whatever was previously on file, where not it 
//appends to it
    dataFile.open("Personal Test.txt", ios::out | ios::app);

    cout<<"please enter your name\n";
    getline(cin>>ws,name);
    dataFile<<name<<endl;

    dataFile.close();
    return 0;

}