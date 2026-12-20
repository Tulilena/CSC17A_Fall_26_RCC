#include <iostream>
using namespace std;

//Function Prototypes
int *getData(int &);           //Return the array size and the array from the inputs
int *sumAry(const int *,int);  //Return the array with successive sums
void prntAry(const int *,int); //Print the array

int main(){
    int n;
    int *data=getData(n);
    if(data==0)return 0;

    int *sums=sumAry(data,n);
    prntAry(data,n);
    cout<<endl;
    prntAry(sums,n);

    delete []data;
    delete []sums;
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

int *sumAry(const int *a,int n){
    //Parallel array: sums[i] = a[0]+a[1]+...+a[i]
    int *s=new int[n];
    s[0]=a[0];
    for(int i=1;i<n;i++){
        s[i]=s[i-1]+a[i];
    }
    return s;
}

void prntAry(const int *a,int n){
    for(int i=0;i<n;i++){
        cout<<a[i];
        if(i<n-1)cout<<" ";
    }
}