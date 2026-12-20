#ifndef RETAILITEM_H
#define RETAILITEM_H
#include <cstring>

using namespace std;

class RetailItem{

    private:
    char description[100];
    int unitsOnHand;
    double price;

    public:
    RetailItem(const char*,int, double);

    void setDesc(const char* dsc){
        strcpy(description, dsc);
    }
    const char *getDesc() const{
        return description;
    }

    void setUOH(int u){
        unitsOnHand=u;
    }
    int getUOH() const{
        return unitsOnHand;
    }

    void setPrc(double p){
        price=p;
    }
    double getPrc() const{
        return price;
    }

};

RetailItem::RetailItem(char const* d, int u, double p){
    strcpy(description, d);
    unitsOnHand=u;
    price=p;
}

#endif