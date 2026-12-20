#include "Essay.h"
#include <iostream>

using namespace std;

int main(){
    double g, s, l, c;
    
    cout<<"Enter the score of the grammar from a max of 30.\n";
    cin>>g;
    cout<<"Enter the score of the spelling from a max of 20.\n";
    cin>>s;
    cout<<"Enter the score of the correct length from a max of 20.\n";
    cin>>l;
    cout<<"Enter the score of the content from a max of 30.\n";
    cin>>c;
    Essay es(g,s,l,c);
    cout<<"Final Letter Grade: "<<es.getLetterGrade()<<endl;
    
}