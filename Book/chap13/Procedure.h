#ifndef PROCEDURE_H
#define PROCEDURE_H
#include <cstring>

using namespace std;

class Procedure{
    private:
    char pname[50];
    char date[50];
    char drName[60];
    double cost;

    public:
    Procedure(const char*, const char*, const char*, double);
    void setPname(const char* pn){
        strcpy(pname, pn);
    }
    const char *getPname() const{
        return pname;
    }

    void setDate(const char* dt){
        strcpy(date, dt);
    }
    const char *getDate() const{
        return date;
    }

    void setDname(const char* dn){
        strcpy(drName, dn);
    }
    const char *getDname() const{
        return drName;
    }
    
    void setCst(double cst){
        cost=cst;
    }
    double getCst() const{
        return cost;
    }


};

Procedure::Procedure(const char* pn, const char* dt, const char* dn, double cst){

    strcpy(pname, pn);
    strcpy(date, dt);
    strcpy(drName, dn);
    cost=cst;
}

#endif