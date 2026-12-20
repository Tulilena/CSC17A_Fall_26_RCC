#include <iostream>
using namespace std;

//Function Prototypes
int **getData(int &,int &);                //Return the 2-D array and its size.
void prntDat(const int* const *,int,int);  //Print the 2-D Array
void destroy(int **,int,int);              //Deallocate memory
int sum(const int * const *, int,int);     //Return the Sum

int main(){
    int rows,cols;
    int **a=getData(rows,cols);
    if(a==0)return 0;

    prntDat(a,rows,cols);
    cout<<endl;
    cout<<sum(a,rows,cols);

    destroy(a,rows,cols);
    return 0;
}

int **getData(int &rows,int &cols){
    cin>>rows>>cols;
    if(rows<=0||cols<=0){
        rows=cols=0;
        return 0;
    }
    //Allocate the row pointers, then each row
    int **a=new int*[rows];
    for(int r=0;r<rows;r++){
        a[r]=new int[cols];
        for(int c=0;c<cols;c++){
            cin>>a[r][c];
        }
    }
    return a;
}

void prntDat(const int* const *a,int rows,int cols){
    for(int r=0;r<rows;r++){
        for(int c=0;c<cols;c++){
            cout<<a[r][c];
            if(c<cols-1)cout<<" ";
        }
        if(r<rows-1)cout<<endl;
    }
}

void destroy(int **a,int rows,int cols){
    //Delete each row, then the row pointers
    for(int r=0;r<rows;r++){
        delete []a[r];
    }
    delete []a;
}

int sum(const int * const *a,int rows,int cols){
    int total=0;
    for(int r=0;r<rows;r++){
        for(int c=0;c<cols;c++){
            total+=a[r][c];
        }
    }
    return total;
}