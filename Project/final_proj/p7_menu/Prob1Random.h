#ifndef PROB1RANDOM_H
#define PROB1RANDOM_H
#include <cstdlib>
#include <ctime>

using namespace std;

class Prob1Random{
    private:
    char *set;
    char nset;
    int *freq;
    int numRand;

    public:
    Prob1Random(const char n, const char *c);

    ~Prob1Random(void){
        delete [] set;
        delete [] freq;
    }

    char randFromSet(void){
        int num=rand()%nset;
        freq[num]++;
        numRand++;
        return set[num];
    }

    int *getFreq(void) const{
        return freq;
    }
    char *getSet(void) const{
        return set;
    }
    int getNumRand(void) const{
        return numRand;
    }

};

Prob1Random::Prob1Random(const char n, const char *c){
    srand(time(nullptr));
    nset=n;
    set=new char[nset];
    freq=new int[nset];
    numRand=0;
    //sets each element of set to each one from randseq[]
    for(int i=0;i<nset;i++){
        set[i]=c[i];
    }
    //sets freq[] elements to 0 for randFromSet
    for(int i=0;i<nset;i++){
        freq[i]=0;
    }

}



#endif