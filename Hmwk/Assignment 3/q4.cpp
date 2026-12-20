/*Write a program that simulates a 
soft drink machine. The program should 
use a structure that stores the following 
data:
Drink Name
Drink Cost
Number of Drinks in Machine
The program should create an array of five 
structures. The elements should be 
initialized with the following data:
Drink Name - Cost - Number in Machine
Cola .75 20
Root Beer .75 20
Lemon-Lime .75 20
Grape Soda .80 20
Cream Soda .80 20
 
Each time the program runs, it should 
enter a loop that performs the following
steps: A list of drinks is displayed on 
the screen. The user should be allowed to
either quit the program or pick a drink. 
If the user selects a drink, he or she 
will next enter the amount of money 
that is to be inserted into the drink 
machine. The program should display the 
amount of change that would be returned 
and subtract one from the number of that 
drink left in the machine. If the user 
selects a drink that has sold out, a 
message should be displayed. The loop 
then repeats. When the user chooses to 
quit the program it should display the 
total amount of money the machine earned.
 
Input Validation: When the user enters an 
amount of money, do not accept 
negative values, or values greater 
than $1.00
*/
 
 
#include <iostream>
#include <iomanip>
#include <string>
using namespace std;
 
struct Drink{
    string name;
    int cost;
    int count;
};
 
int main() {
    const int SIZE=5;
    Drink drinks[SIZE]={
        {"Cola",75,20},
        {"Root Beer",75,20},
        {"Lemon-Lime",75,20},
        {"Grape Soda",80,20},
        {"Cream Soda",80,20}
    };
    int earned=0;
    int money;
    int pick;
    string input;
    bool done=false;
 
    cout<<"Please select a drink and enter the number you will pay for them";
    cout<<" in pennies (0-100). The names ARE case-sensitive.\n";
    cout<<"The first numbers represent the minimum cost, and the second set represent how many remain in the machine.\n";

    while(!done){
        for(int i=0;i<SIZE;i++){
            cout<<left<<setw(11)<<drinks[i].name<<right;
            cout<<drinks[i].cost<<"  "<<drinks[i].count<<"\n";
        }
        cout<<"Quit\n";
 
        if(!getline(cin>>ws,input)){
            break;
        }
        while(!input.empty()&&(input[input.size()-1]=='\r'||input[input.size()-1]==' ')){
            input.erase(input.size()-1);
        }
 
        if(input=="Quit"){
            done=true;
        }else{
            pick=-1;
            for(int i=0;i<SIZE;i++){
                if(drinks[i].name==input){
                    pick=i;
                }
            }
 
            if(pick!=-1){
                if(drinks[pick].count==0){
                    cout<<"Sold out\n";
                }else{
                    cin>>money;
                    while(cin&&(money<0||money>100)){
                        cin>>money;
                    }
                    if(!cin){
                        break;
                    }
 
                    if(money<drinks[pick].cost){
                        cout<<"Insufficient funds\n";
                    }else{
                        cout<<money-drinks[pick].cost<<"\n";
                        drinks[pick].count--;
                        earned+=drinks[pick].cost;
                    }
                }
            }
        }
    }
 
    cout<<earned<<"\n";
    return 0;
}
 