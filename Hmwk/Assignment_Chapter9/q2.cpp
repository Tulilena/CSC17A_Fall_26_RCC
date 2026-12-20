#include <iostream>
#include <iomanip>
using namespace std;
 
//Function Prototypes
int *getData(int &);       //Return the array size and the array
void prntDat(int *,int);   //Print the integer array
float *median(int *,int);  //Fill the median Array with the Float array size, the median, and the integer array data
void prntMed(float *);     //Print the median Array
 
int main(){
    int n;
    int *data=getData(n);
    if(data==0)return 0;
 
    prntDat(data,n);
 
    float *medAry=median(data,n);
    prntMed(medAry);
 
    delete []data;
    delete []medAry;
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
 
void prntDat(int *a,int n){
    for(int i=0;i<n;i++){
        cout<<a[i];
        if(i<n-1)cout<<" ";
    }
    cout<<endl;
}
 
float *median(int *a,int n){
    //Sort a copy so the original order is preserved
    int *s=new int[n];
    for(int i=0;i<n;i++)s[i]=a[i];
    for(int i=0;i<n-1;i++){
        for(int j=i+1;j<n;j++){
            if(s[i]>s[j]){
                int t=s[i];s[i]=s[j];s[j]=t;
            }
        }
    }
 
    //Median: middle value, or average of the two middle values
    float med;
    if(n%2==1)med=s[n/2];
    else med=(s[n/2-1]+s[n/2])/2.0f;
    delete []s;
 
    //Float array is 2 larger than the integer array
    float *m=new float[n+2];
    m[0]=n+2;   //Float array size
    m[1]=med;   //Median
    for(int i=0;i<n;i++){
        m[i+2]=a[i];
    }
    return m;
}
 
void prntMed(float *m){
    //Array size prints as an integer, the rest with 2 decimals
    cout<<(int)m[0];
    cout<<fixed<<setprecision(2);
    for(int i=1;i<(int)m[0];i++){
        cout<<" "<<m[i];
    }
}