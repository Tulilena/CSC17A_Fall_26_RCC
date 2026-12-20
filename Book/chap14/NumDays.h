#ifndef NUMDAYS_H
#define NUMDAYS_H

class NumDays{

    private:
    double hrs;
    double day;

    public:

    NumDays(double);

    void setHrs(double h){
        hrs=h;
        day=hrs/8;
    }
    double getHrs() const{
        return hrs;
    }

    void setDay(double d){
        setHrs(d*8);

    }
    double getDay() const{
        return day;
    }

    NumDays operator--(int){
        NumDays temp(hrs);
        setHrs(hrs-1);
        return temp;
    }
    NumDays operator++(int){
        NumDays temp(hrs);
        setHrs(hrs+1);
        return temp;
    }

    NumDays operator--(){
        setHrs(hrs-1);
        return *this;
    }
    NumDays operator++(){
        setHrs(hrs+1);
        return *this;
    }

    double operator+(const NumDays &right){
        return hrs+right.getHrs();
        
    }
    double operator-(const NumDays &right){
        return hrs-right.getHrs();

    }



};

NumDays::NumDays(double h){
    setHrs(h);
}


#endif