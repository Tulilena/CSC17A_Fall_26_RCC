#ifndef EMPLOYEE_H
#define EMPLOYEE_H
#include <string>


using namespace std;

class Employee{
    private:
    string empName="Sandy Placeholder";
    string empNum="0000";
    string hireDt="1 January, 2000";    

    public:
    Employee(){
        setName(empName);
        setNum(empNum);
        setDt(hireDt);
    }
    Employee(string na, string nu,string dt){
        setName(na);
        setNum(nu);
        setDt(dt);
    }

    void setName(string n) {
        empName=n;
    }
    string getName() const{
        return empName;
    }

    void setNum(string n){
        empNum=n;
    }
    string getNum() const{
        return empNum;
    }

    void setDt(string n){
        hireDt=n;
    }
    string getDt() const{
        return hireDt;
    }

};

#endif