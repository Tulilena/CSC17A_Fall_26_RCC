#ifndef TESTSCORES_H
#define TESTSCORES_H

class TestScores{

    private:
    double ts1;
    double ts2;
    double ts3;
    double ave;

    public:
    TestScores();
    void setTS1(double t){
        ts1=t;
    }
    double getTS1() const{
        return ts1;
    }
    
    void setTS2(double t){
        ts2=t;
    }
    double getTS2() const{
        return ts2;
    }

    void setTS3(double t){
        ts3=t;
    }
    double getTS3() const{
        return ts3;
    }

    void setAve(){
        ave=(ts1+ts2+ts3)/3;
    }
    double getAve() const{
        return ave;
    }

};

TestScores::TestScores(){
    ts1=0;
    ts2=0;
    ts3=0;
    setAve();
}

#endif