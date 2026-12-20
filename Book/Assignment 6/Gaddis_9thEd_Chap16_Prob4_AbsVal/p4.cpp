#include <iostream>

using namespace std;

template<class T>
T absVal(T a){
    if(a<0){
        a=(a*-1);
        return a;
    }else
    return a;
}
int main(){
    int a, b;
    double c, d;

    cout<<"Enter 2 ints.\n";
    cin>>a>>b;
    cout<<"Abs Vals: "<<absVal(a)<<", "<<absVal(b)<<endl;

    cout<<"Enter 2 doubles.\n";
    cin>>c>>d;
    cout<<"Abs Vals: "<<absVal(c)<<", "<<absVal(d)<<endl;

}