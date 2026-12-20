#ifndef PROB2SORT_H
#define PROB2SORT_H
#include <cstdlib>

template<class T>
class Prob2Sort{
    private: 
    int *index;//Index that it utilized in the sort

    public:
    Prob2Sort(){ //Constructor
        index=NULL;
    };
    ~Prob2Sort(){ //Destructor
        delete [] index;
    };
    T *sortArray(const T* arr, int row, bool asc){ //Sorts a single column array
        delete [] index;
        index=new int[row];
        for(int i=0;i<row;i++){
            index[i]=i;
        }

        for(int i=0;i<row-1;i++){
            for(int j=0;j<row-1-i;j++){
                T first=arr[index[j]];
                T second=arr[index[j+1]];
                if((asc&&first>second)||(!asc&&first<second)){
                    int temp=index[j];
                    index[j]=index[j+1];
                    index[j+1]=temp;
                }
            }
        }
        T *sortArr=new T[row];

        for(int i=0;i<row;i++){
            sortArr[i]=arr[index[i]];
        }

        return sortArr;
    }

    T *sortArray(const T* arr, int row, int cols, int sortCol, bool asc){ //Sorts a 2 dimensional array represented as a 1 dim array
        delete [] index;//free index from constructor
        index=new int[row];
        for(int i=0;i<row;i++){
            index[i]=i;
        }
        int usrCol=sortCol-1;//gives index#

        for(int i=0;i<row-1;i++){
            for(int j=0;j<row-1-i;j++){
                T first=arr[index[j]*cols+usrCol];
                T second=arr[index[j+1]*cols+usrCol];
                if((asc&&first>second)||(!asc&&first<second)){
                    int temp=index[j];
                    index[j]=index[j+1];
                    index[j+1]=temp;
                }            
            }
        }
        T *sortArr=new T[row*cols];

        for(int i=0;i<row;i++){
            for(int j=0;j<cols;j++){
                sortArr[i*cols+j]=arr[index[i]*cols+j];
            }
        }

        return sortArr;
    }
};

#endif