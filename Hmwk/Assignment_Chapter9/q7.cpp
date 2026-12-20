#include <iostream>
using namespace std;

//Function Prototypes
int **getData(int &,int &);                  //Get the Matrix Data
void printDat(const int * const *,int,int);  //Print the Matrix
int **augment(const int * const *,int,int);  //Augment the original array
void destroy(int **,int);                    //Destroy the Matrix, i.e., reallocate memory

int main(){
    int rows,cols;
    int **a=getData(rows,cols);
    if(a==0)return 0;

    int **aug=augment(a,rows,cols);
    printDat(a,rows,cols);
    cout<<endl;
    printDat(aug,rows+1,cols+1);

    destroy(a,rows);
    destroy(aug,rows+1);
    return 0;
}

int **getData(int &rows,int &cols){
    cin>>rows>>cols;
    if(rows<=0||cols<=0){
        rows=cols=0;
        return 0;
    }
    int **a=new int*[rows];
    for(int r=0;r<rows;r++){
        a[r]=new int[cols];
        for(int c=0;c<cols;c++){
            cin>>a[r][c];
        }
    }
    return a;
}

void printDat(const int * const *a,int rows,int cols){
    for(int r=0;r<rows;r++){
        for(int c=0;c<cols;c++){
            cout<<a[r][c];
            if(c<cols-1)cout<<" ";
        }
        if(r<rows-1)cout<<endl;
    }
}

int **augment(const int * const *a,int rows,int cols){
    //One row and one column larger
    int **b=new int*[rows+1];
    for(int r=0;r<=rows;r++){
        b[r]=new int[cols+1];
        for(int c=0;c<=cols;c++){
            //0's in the first row and first column, original shifted by 1
            if(r==0||c==0)b[r][c]=0;
            else b[r][c]=a[r-1][c-1];
        }
    }
    return b;
}

void destroy(int **a,int rows){
    //Delete each row, then the row pointers
    for(int r=0;r<rows;r++){
        delete []a[r];
    }
    delete []a;
}