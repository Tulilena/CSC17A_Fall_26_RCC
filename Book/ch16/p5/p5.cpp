#include <iostream>

using namespace std;


template<class T>
T total(int a){
    T total=0;
    T temp;
    for(int i=0;i<a;i++){
        cout<<"Enter your number:\n";
        cin>>temp;
        total+=temp;
    }
    return total;
}


int main(){
    int set;
    cout<<"Declare how many ints you'd like to enter: \n";
    cin>>set;
    cout<<total<int>(set)<<endl;
    int set2;
    cout<<"Declare how many doubles you'd like to enter: \n";
    cin>>set2;
    cout<<total<double>(set2)<<endl;
    
}