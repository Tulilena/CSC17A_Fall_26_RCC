#include <iostream>

using namespace std;

template<class T>
T minimum(T a, T b);
template<class T>
T maximum(T a, T b);

int main(){
    int a, b;
    double c, d;
    char e, f;

    cout<<"Enter 2 ints.\n";
    cin>>a>>b;
    cout<<"Minimum: "<<minimum(a,b)<<endl;
    cout<<"Maximum: "<<maximum(a,b)<<endl;

    cout<<"Enter 2 doubles.\n";
    cin>>c>>d;
    cout<<"Minimum: "<<minimum(c,d)<<endl;
    cout<<"Maximum: "<<maximum(c,d)<<endl;

    cout<<"Enter 2 chars.\n";
    cin>>e>>f;
    cout<<"Minimum: "<<minimum(e,f)<<endl;
    cout<<"Maximum: "<<maximum(e,f)<<endl;

}
template<class T>
T minimum(T a, T b){
    if(a<b){
        return a;
    }else{
        return b;
    }
}

template<class T>
T maximum(T a, T b){
    if(a<b){
        return b;
    }else{
        return a;
    }
}
