#include <iostream>
using namespace std;

//Function Prototypes
int *getData(int &);            //Read the array
int *augment(const int *,int);  //Augment and copy the original array
void prntAry(const int *,int);  //Print the array

int main(){
    int n;
    int *data=getData(n);
    if(data==0)return 0;

    int *aug=augment(data,n);
    prntAry(data,n);
    cout<<endl;
    prntAry(aug,n+1);

    delete []data;
    delete []aug;
    return 0;
}

int *getData(int &n){
    cin>>n;
    if(n<=0){
        n=0;
        return 0;
    }
    int *a=new int[n];
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    return a;
}

int *augment(const int *a,int n){
    //One element larger: 0 first, original shifted by 1 index
    int *b=new int[n+1];
    b[0]=0;
    for(int i=0;i<n;i++){
        b[i+1]=a[i];
    }
    return b;
}

void prntAry(const int *a,int n){
    for(int i=0;i<n;i++){
        cout<<a[i];
        if(i<n-1)cout<<" ";
    }
}