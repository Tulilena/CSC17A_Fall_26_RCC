#include <iostream>
using namespace std;

//Function Prototypes
int *getData(int &);           //Fill the array
int *sort(const int *,int);    //Sort smallest to largest
int *reverse(const int *,int); //Sort in reverse order
void prntDat(const int *,int); //Print the array

int main(){
    int n;
    int *data=getData(n);
    if(data==0)return 0;

    int *sorted=sort(data,n);        //Smallest to largest
    int *rev=reverse(sorted,n);      //Largest to smallest
    prntDat(sorted,n);
    cout<<endl;
    prntDat(rev,n);

    delete []data;
    delete []sorted;
    delete []rev;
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

int *sort(const int *a,int n){
    //Copy so the passed array is not modified
    int *s=new int[n];
    for(int i=0;i<n;i++)s[i]=a[i];
    //Selection sort, smallest to largest
    for(int i=0;i<n-1;i++){
        for(int j=i+1;j<n;j++){
            if(s[i]>s[j]){
                int t=s[i];s[i]=s[j];s[j]=t;
            }
        }
    }
    return s;
}

int *reverse(const int *a,int n){
    int *r=new int[n];
    for(int i=0;i<n;i++){
        r[i]=a[n-1-i];
    }
    return r;
}

void prntDat(const int *a,int n){
    for(int i=0;i<n;i++){
        cout<<a[i];
        if(i<n-1)cout<<" ";
    }
}