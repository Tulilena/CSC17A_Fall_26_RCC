#ifndef PATIENT_H
#define PATIENT_H
#include <iostream>
#include <cstring>


using namespace std;

class Patient{
    private:
    char firstName[20];
    char midName[20];
    char lastName[20];
    char address[50];
    char city[30];
    char state[20];
    char zipCd[6];
    char phnNum[15];
    char ermCntNam[60];
    char ermCntNum[15];
    
    public:
    Patient(const char*,const char*,const char*,const char*,const char*,const char*,const char*,const char*,const char*,const char*);//constructor

    void setFN(const char *fn){
        strcpy(firstName, fn);
    }
    const char *getFN() const{
        return firstName;
    }
    void setMN(const char *mn){
        strcpy(midName, mn);
    }
    const char *getMN() const{
        return midName;
    }
    void setLN(const char *ln){
        strcpy(lastName, ln);
    }
    const char *getLN() const{
        return lastName;
    }
    void setAD(const char *ad){
        strcpy(address, ad);
    }
    const char *getAD() const{
        return address;
    }
    void setCTY(const char *cty){
        strcpy(city, cty);
    }
    const char *getCTY() const{
        return city;
    }
    void setST(const char *st){
        strcpy(state, st);
    }
    const char *getST() const{
        return state;
    }
    void setZIP(const char *zip){
        strcpy(zipCd, zip);
    }
    const char *getZIP() const{
        return zipCd;
    }
    void setPHN(const char *pn){
        strcpy(phnNum, pn);
    }
    const char *getPHN() const{
        return phnNum;
    }
    void setEName(const char *ename){
        strcpy(ermCntNam, ename);
    }
    const char *getEName() const{
        return ermCntNam;
    }
    void setEPhn(const char *ephn){
        strcpy(ermCntNum, ephn);
    }
    const char *getEPhn() const{
        return ermCntNum;
    }

};

Patient::Patient(const char*fn,const char*mn, const char*ln, const char*ad,const char*cty, const char*st, const char*zip, const char*pn, const char*ename, const char*ephn ){

    strcpy(firstName,fn);
    strcpy(midName,mn);
    strcpy(lastName,ln);
    strcpy(address,ad);
    strcpy(city,cty);
    strcpy(state,st);
    strcpy(zipCd,zip);
    strcpy(phnNum,pn);
    strcpy(ermCntNam,ename);
    strcpy(ermCntNum,ephn);
}

#endif