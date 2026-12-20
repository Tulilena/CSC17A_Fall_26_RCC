/*
(10 points) Factor an input integer into it’s prime numbers. 
Create a structure to hold the array of prime numbers. 
Any number between [2,65000] will be a valid number to
check for prime factors.
struct Prime{
unsigned char power; //Power associated with the prime number
unsigned short prime;//Prime number factor
};
struct Primes{
unsigned short n; //Number to factor into Primes
unsigned char nPrimes; //Number of Primes
Prime *pStrAry; //The Prime Structure Array
};
Output the number and it’s primes i.e. 300 = 22 ∗31 ∗52
So create functions to calculate and print.
Primes *factor(int); //Factor the number into it’s Primes
void prtPrms(const Primes *); //Print the prime factors
I also used helper functions but the above 2 function are the only required.
bool isPrime(int); //Determine if the number is Prime
int power(int,int &); //What power is this factor and remove from n
int nPrimes(int); //How many Primes
void cleanUp(Primes *); //Clean it all up*/

#include <iostream>
#include <iomanip>

using namespace std;


struct Prime{
unsigned char power; //Power associated with the prime number
unsigned short prime;//Prime number factor
};
struct Primes{
unsigned short n; //Number to factor into Primes
unsigned char nPrimes; //Number of Primes
Prime *pStrAry; //The Prime Structure Array
};

Primes *factor(int); //Factor the number into it’s Primes
void prtPrms(const Primes *); //Print the prime factors
int power(int,int &); //What power is this factor and remove from n
int nPrimes(int); //How many Primes
void cleanUp(Primes *); //Clean it all up*/


int main(){

    int userNum=0;
    bool isValid=false;

    while(isValid==false){
        cout<<"Enter an integer ranging from 2 to 65,000.\n";
        cin>>userNum;
        if(userNum<2||userNum>65000){
        cout<<"Invalid integer. Please enter an integer from the range of 2 to 65,000.\n";
        }else{
            isValid=true;
        }
    }

    Primes *p=factor(userNum);

    prtPrms(p);

    cleanUp(p);
}

Primes *factor(int n){

    Primes *p=new Primes;
    p->n=n;
    p->nPrimes=nPrimes(n);
    p->pStrAry=new Prime[p->nPrimes];

    int filled=0;

    for(int i=2;n>1;i++){
        int pw=power(i,n);
        if(pw>0){
            p->pStrAry[filled].power=pw;
            p->pStrAry[filled].prime=i;
            filled++;
        }
    }

    return p;
}

void prtPrms(const Primes *p){

    cout<<p->n<<" = ";

    for(int i=0;i<p->nPrimes;i++){
        cout<<p->pStrAry[i].prime<<"^"<<static_cast<int>(p->pStrAry[i].power);
        if(i<p->nPrimes-1){
            cout<<" * ";
        }
    }

    cout<<endl;
}

int power(int d,int &n){

    int times=0;

    while(n%d==0){
        n=n/d;
        times++;
    }

    return times;
}

int nPrimes(int n){

    int count=0;

    for(int i=2;n>1;i++){
        if(power(i,n)>0){
            count++;
        }
    }

    return count;
}

void cleanUp(Primes *p){

    delete [] p->pStrAry;
    delete p;
}