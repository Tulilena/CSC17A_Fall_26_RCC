#ifndef PROB3TABLEINHERITED_H
#define PROB3TABLEINHERITED_H
#include "Prob3Table.h"

template<class T>
class Prob3TableInherited:public Prob3Table<T>{
    protected:
    T *augTable;//Augmented Table with sums
    public:
    Prob3TableInherited(const char *a,int b,int c);//Constructor
    ~Prob3TableInherited(){delete [] augTable;};//Destructor
    const T *getAugTable(void){return augTable;};
};

template<class T>
Prob3TableInherited<T>::Prob3TableInherited(const char *a, int b, int c):Prob3Table<T>(a,b,c){
    augTable=new T[((this->rows)+1)*((this->cols)+1)];//needs this pointer bc 

    for(int i=0;i<=this->rows;i++){
        for(int j=0;j<=this->cols;j++){
            if(i<this->rows&&j<this->cols){//fills augtable with contents from table, separate so not touched
                augTable[i*((this->cols)+1)+j]=this->table[i*this->cols+j];
            }else if(i<this->rows&&j==this->cols){//row's sum at end, after last column
                augTable[i*((this->cols)+1)+j]=this->rowSum[i];
            }else if(i==this->rows&&j<this->cols){//col's sum at end, after last rows
                augTable[i*((this->cols)+1)+j]=this->colSum[j];
            }else{//bottom right corner for grand total
                augTable[i*((this->cols)+1)+j]=this->grandTotal;
            }
        }
        
    }
}
#endif