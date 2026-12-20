/*
Write a program that asks the user for two file names. The
first file will be opened for input, and the second file will be
opened for output. (It will be assumed the first file contains
sentences that end with a period.) The program will read the
contents of the first file and change all the letters to lowercase
except the first letter of each sentence, which should be made
uppercase. The revised contents should be stored in the
second file.*/

#include <fstream>
#include <iostream>
#include <iomanip>
#include <string>
#include <cctype>

using namespace std;

void modiFile(ifstream &inFile, ofstream &outFile);
void printFile(const string &fileName);

int main(){
string file1, file2;


cout<<"Enter the name of the file you want the programme to read from:\n";
getline(cin>>ws,file1);

ifstream inFile(file1);
if (inFile.fail()){
    file1+=".txt";
    
    inFile.open(file1, ios::in);
}
if(inFile.fail()){
    cout<<"Could not open "<<file1<<" for reading.\n";
    return 1;
}

cout<<"Enter the name of the file you want the programme to write to:\n";
getline(cin>>ws,file2);
if (file2.find(".txt")==string::npos){
    file2+=".txt";
}

if(file1==file2){
    cout<<"The output file can't be the same as the input file.\n";
    return 3;
}

ofstream outFile(file2);
if (outFile.fail()){
    cout<<"Could not open "<<file2<<" for writing.\n";
    return 2;
}

modiFile(inFile,outFile);
outFile.close();

printFile(file2);


}

void modiFile(ifstream &inFile, ofstream &outFile){
    char ch;
    bool start=true;
    while (inFile.get(ch)){
        if(isalpha(ch)){
            if(start){
                outFile.put(toupper(ch));
                start=false;

            }else{
                outFile.put(tolower(ch));
            }
        }else{
            outFile.put(ch);
            if(ch=='.'){
                start=true;
            }
        }

    }

}

void printFile(const string &fileName){
    ifstream inFile(fileName);
    char ch;
    while (inFile.get(ch)){
        cout<<ch;
    }

}