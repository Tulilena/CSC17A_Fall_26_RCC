#include <iostream>

using namespace std;

int main(){
    cout<<"5.75:\n";
    cout<<"Binary: 101.11\n";
    cout<<"Octal: 5.6\n";
    cout<<"Hex: 5.C\n";
    cout<<"NASA: 5C000003\n";
    cout<<"Scaled 1 byte: 1011 1000 (shifted 5)\n";
    cout<<"Times 7 shifted back: 40\n";
    cout<<"IEEE 754: 40B80000\n";

    cout<<".9:\n";
    cout<<"Binary: .1110 0110 0110 repeating\n";
    cout<<"Octal: .714631463 repeating\n";
    cout<<"Hex: .E666 repeating\n";
    cout<<"NASA: 73333300\n";
    cout<<"Scaled 2 bytes: 1110 0110 0110 0110 (shifted 16)\n";
    cout<<"Times 7 shifted back: 6\n";
    cout<<"IEEE 754: 3F666666\n";

    cout<<"99.7:\n";
    cout<<"Binary: 110 0011.1011 0011 0011 repeating\n";
    cout<<"Octal: 143.546314631 repeating\n";
    cout<<"Hex: 63.B333 repeating\n";
    cout<<"NASA: 63B33307\n";
    cout<<"Scaled 3 bytes: 1100 0111 0110 0110 0110 0110 (shifted 17)\n";
    cout<<"Times 7 shifted back: 697\n";
    cout<<"IEEE 754: 42C76666\n";

}