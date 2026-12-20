/*
Write a function named arrayToFile. The function should
accept three arguments: the name of a file, a pointer to an int
array, and the size of the array. The function should open the
specified file in binary mode, write the contents of the array to
the file, and then close the file.
Write another function named fileToArray. This function
should accept three arguments: the name of a file, a pointer to
an int array, and the size of the array. The function should
open the specified file in binary mode, read its contents into
the array, and then close the file.
Write a complete program that demonstrates these functions
by using the arrayToFile function to write an array to a file,
then using the fileToArray function to read the data from the
same file. After the data are read from the file into the array,
display the array’s contents on the screen.*/

#include <fstream>
#include <iostream>
#include <iomanip>
#include <string>
 
using namespace std;
 
void arrayToFile(const string &fileName, int *arr, int size);
void fileToArray(const string &fileName, int *arr, int size);
 
int main(){
const int SIZE=10;
int numbers[SIZE]={1,2,3,4,5,6,7,8,9,10};
int results[SIZE]={0};
string file1;
 
 
cout<<"Enter the name of the file you want the programme to write to:\n";
getline(cin>>ws,file1);
 
arrayToFile(file1,numbers,SIZE);
fileToArray(file1,results,SIZE);
 
cout<<"The array read back from "<<file1<<" contains:\n";
for (int i=0;i<SIZE;i++){
    cout<<results[i]<<" ";
}
cout<<"\n";
 
 
}
 
void arrayToFile(const string &fileName, int *arr, int size){
    ofstream outFile(fileName,ios::out|ios::binary);
    if(outFile.fail()){
        cout<<"Could not open "<<fileName<<" for writing.\n";
        return;
    }
    outFile.write(reinterpret_cast<char *>(arr),size*sizeof(int));
    outFile.close();
}
 
void fileToArray(const string &fileName, int *arr, int size){
    ifstream inFile(fileName,ios::in|ios::binary);
    if(inFile.fail()){
        cout<<"Could not open "<<fileName<<" for reading.\n";
        return;
    }
    inFile.read(reinterpret_cast<char *>(arr),size*sizeof(int));
    inFile.close();
}
 