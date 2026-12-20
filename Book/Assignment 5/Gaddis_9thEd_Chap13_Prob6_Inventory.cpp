#include "Inventory.h"
#include <iostream>

using namespace std;

int main(){
    Inventory invent;
    Inventory invent2(345, 5, 13.99);

    cout<<"Default: \n";
    cout<<"Item Number: "<<invent.getItemNum()<<endl;
    cout<<"Quantity: "<<invent.getQuantity()<<endl;
    cout<<"Cost: $"<<invent.getCost()<<endl;
    cout<<"Total cost: $"<<invent.getTC()<<endl<<endl;

    cout<<"Altered: \n";
    cout<<"Item Number: "<<invent2.getItemNum()<<endl;
    cout<<"Quantity: "<<invent2.getQuantity()<<endl;
    cout<<"Cost: $"<<invent2.getCost()<<endl;
    cout<<"Total cost: $"<<invent2.getTC()<<endl;
}