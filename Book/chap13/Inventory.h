#ifndef INVENTORY_H
#define INVENTORY_H
#include <iostream>

using namespace std;

class Inventory{

    private:
    int itemNum;
    int quantity;
    double cost;
    double totalCost;

    public:
    Inventory();
    Inventory(int, int, double);

    void setItemNum(int i){
        bool good=false;
        while(good==false){
            if(i<0){
                cout<<"Invalid input. Enter an item number of 0 or more: \n";
                cin>>i;
            }else{
                good=true;
            }
        }
        itemNum=i;
    }
    int getItemNum() const{
        return itemNum;
    }

    void setQuantity(int q){
        bool good=false;
        while(good==false){
            if(q<0){
                cout<<"Invalid input. Enter a quantity of 0 or more: \n";
                cin>>q;
            }else{
                good=true;
            }
        }
        quantity=q;
    }
    int getQuantity() const{
        return quantity;
    }

    void setCost(double c){
        bool good=false;
        while(good==false){
            if(c<0){
                cout<<"Invalid input. Enter a cost of 0 or more: \n";
                cin>>c;
            }else{
                good=true;
            }
        }
        cost=c;
    }
    double getCost() const{
        return cost;
    }

    void setTC(){
        totalCost=quantity*cost;
        
    }
    double getTC() const{
        return totalCost;
    }

};
Inventory::Inventory(){
    itemNum=0;
    quantity=0;
    cost=0;
    totalCost=0;

}
Inventory::Inventory(int n, int q, double c){
    setItemNum(n);
    setQuantity(q);
    setCost(c);

    setTC();

}

#endif