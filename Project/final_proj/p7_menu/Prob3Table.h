#ifndef PROB3TABLE_H
#define PROB3TABLE_H

#include <fstream>//to read Problem3.txt from driver code in driver
#include <iostream>

using namespace std;

template<class T>
class Prob3Table{
    protected:
    int rows;//Number of rows in the table
    int cols;//Number of cols in the table
    T *rowSum;//RowSum array
    T *colSum;//ColSum array
    T *table;//Table array
    T grandTotal;//Grand total
    void calcTable(void){//Calculate all the sums
        //set vals to 0 so can be modded in augTable in derivation file
        for(int i=0;i<cols;i++){
            colSum[i]=0;
        }
        for(int i=0;i<rows;i++){
            rowSum[i]=0;
        }
        grandTotal=0;

        for(int i=0;i<rows;i++){
            for(int j=0;j<cols;j++){
                rowSum[i]+=table[i*cols+j];
                colSum[j]+=table[i*cols+j];
                grandTotal+=table[i*cols+j];
            }
        }

    }
    public:
    Prob3Table(const char *a,int,int);//Constructor then Destructor
    ~Prob3Table(){delete [] table;delete [] rowSum;delete [] colSum;};
    const T *getTable(void){
        return table;
    }
    const T *getRowSum(void){
        return rowSum;
    }
    const T *getColSum(void){
        return colSum;
    }
    T getGrandTotal(void){
        return grandTotal;
    }

};

template<class T>
Prob3Table<T>::Prob3Table(const char *file, int exRows, int exCols){
    rows=exRows;
    cols=exCols;
    rowSum=new T[rows];
    colSum=new T[cols];
    table=new T[rows*cols];

    ifstream spSht;
    spSht.open(file);
    if(!spSht){
        cout<<"Could not open "<<file<<endl;
    }
    for(int i=0;i<rows*cols;i++){
        spSht>>table[i];
    }
    spSht.close();

    calcTable();

}

#endif