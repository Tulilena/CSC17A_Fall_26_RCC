#include "RetailItem.h"
#include <iostream>

using namespace std;

int main(){
    RetailItem item1("Jacket", 12, 59.95);
    RetailItem item2("Designer Jeans", 40, 34.95);
    RetailItem item3("Shirt", 20, 24.95);

    cout<<"First Item: "<<item1.getDesc()<<endl;
    cout<<"Units on Hand: "<<item1.getUOH()<<endl;
    cout<<"Cost: $"<<item1.getPrc()<<endl<<endl;

    cout<<"Second Item: "<<item2.getDesc()<<endl;
    cout<<"Units on Hand: "<<item2.getUOH()<<endl;
    cout<<"Cost: $"<<item2.getPrc()<<endl<<endl;

    cout<<"Third Item: "<<item3.getDesc()<<endl;
    cout<<"Units on Hand: "<<item3.getUOH()<<endl;
    cout<<"Cost: $"<<item3.getPrc()<<endl;
}