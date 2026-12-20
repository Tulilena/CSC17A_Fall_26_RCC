/* 
 * File:   
 * Author: 
 * Created on 
 * Purpose:  
 */
/*
A student has established the following monthly budget:

Housing                      $500.00

Utilities                       $150.00

Household Expenses    $65.00

Transportation             $50.00

Food                           $250.00

Medical                       $30.00

Insurance                    $100.00

Entertainment              $150.00

Clothing                       $75.00

Miscellaneious              $50.00

Write a program that has a MonthlyBudget structure designed to hold
each of these expense categories. The program should pass the structure 
to a function that asks the user to enter the amounts spent in each budget 
category during a month. The program should then pass the structure to a 
function that displays a report indicating the amount over or under in each 
category, as well as the amount over or under for the entire monthly budget.*/

//System Libraries
#include <iostream>
#include <iomanip>
using namespace std;

//User Libraries

//Global Constants - No Global Variables
//Only Universal Constants, Math, Physics, Conversions, Higher Dimensions

//Function Prototypes
struct MonthlyBudget{
    double housing=500;
    double util=150;
    double expens=65;
    double trans=50;
    double food=250;
    double med=30;
    double insur=100;
    double ent=150;
    double clothes=75;
    double misc=50;
};

void userInput(MonthlyBudget b, MonthlyBudget &f);
void report(MonthlyBudget);
//Execution Begins Here
int main(int argc, char** argv) {
    //Set Random Number seed
    
    //Declare Variable Data Types and Constants
    MonthlyBudget budget;
    MonthlyBudget final;
    //Initialize Variables
    
    //Process or map Inputs to Outputs
    userInput(budget,final);
    report(final);
    //Display Outputs

    //Exit stage right!
    return 0;
}

void userInput(MonthlyBudget b,MonthlyBudget &f){
    double houseSpent;
    double utilSpent;
    double expensSpent;
    double transSpent;
    double foodSpent;
    double medSpent;
    double insurSpent;
    double entSpent;
    double clothesSpent;
    double miscSpent;

    cout<<"Enter housing cost for the month:$\n";
    cin>> houseSpent; 
    cout<<"Enter utilities cost for the month:$\n";
    cin>> utilSpent;
    cout<<"Enter household expenses cost for the month:$\n";
    cin>>expensSpent;
    cout<<"Enter transportation cost for the month:$\n";
    cin>>transSpent;
    cout<<"Enter food cost for the month:$\n";
    cin>>foodSpent;
    cout<<"Enter medical cost for the month:$\n";
    cin>>medSpent;
    cout<<"Enter insurance cost for the month:$\n";
    cin>>insurSpent;
    cout<<"Enter entertainment cost for the month:$\n";
    cin>>entSpent;
    cout<<"Enter clothing cost for the month:$\n";
    cin>>clothesSpent;
    cout<<"Enter miscellaneous cost for the month:$\n";
    cin>>miscSpent;

    f.housing=b.housing-houseSpent;
    f.util=b.util-utilSpent;
    f.expens=b.expens-expensSpent;
    f.trans=b.trans-transSpent;
    f.food=b.food-foodSpent;
    f.med=b.med-medSpent;
    f.insur=b.insur-insurSpent;
    f.ent=b.ent-entSpent;
    f.clothes=b.clothes-clothesSpent;
    f.misc=b.misc-miscSpent;

}
void report(MonthlyBudget m){
    if(m.housing==0){
        cout<<"Housing Even\n";
    }else if(m.housing<0){
        cout<<"Housing Over\n";
    }else if(m.housing>0){
        cout<<"Housing Under\n";
    }

    if(m.util==0){
        cout<<"Utilities Even\n";
    }else if(m.util<0){
        cout<<"Utilities Over\n";
    }else if(m.util>0){
        cout<<"Utilities Under\n";
    }
     if(m.expens==0){
        cout<<"Household Expenses Even\n";
    }else if(m.expens>0){
        cout<<"Household Expenses Under\n";
    }else if(m.expens<0){
        cout<<"Household Expenses Over\n";
    }
 
    if(m.trans==0){
        cout<<"Transportation Even\n";
    }else if(m.trans>0){
        cout<<"Transportation Under\n";
    }else if(m.trans<0){
        cout<<"Transportation Over\n";
    }
 
    if(m.food==0){
        cout<<"Food Even\n";
    }else if(m.food>0){
        cout<<"Food Under\n";
    }else if(m.food<0){
        cout<<"Food Over\n";
    }
 
    if(m.med==0){
        cout<<"Medical Even\n";
    }else if(m.med>0){
        cout<<"Medical Under\n";
    }else if(m.med<0){
        cout<<"Medical Over\n";
    }
 
    if(m.insur==0){
        cout<<"Insurance Even\n";
    }else if(m.insur>0){
        cout<<"Insurance Under\n";
    }else if(m.insur<0){
        cout<<"Insurance Over\n";
    }
 
    if(m.ent==0){
        cout<<"Entertainment Even\n";
    }else if(m.ent>0){
        cout<<"Entertainment Under\n";
    }else if(m.ent<0){
        cout<<"Entertainment Over\n";
    }
 
    if(m.clothes==0){
        cout<<"Clothing Even\n";
    }else if(m.clothes>0){
        cout<<"Clothing Under\n";
    }else if(m.clothes<0){
        cout<<"Clothing Over\n";
    }
 
    if(m.misc==0){
        cout<<"Miscellaneous Even\n";
    }else if(m.misc>0){
        cout<<"Miscellaneous Under\n";
    }else if(m.misc<0){
        cout<<"Miscellaneous Over\n";
    }
    
    double total=m.housing+m.util+m.expens+m.trans+m.food+m.med+m.insur+m.ent+m.clothes+m.misc;
    
    if(total==0){
        cout<<"You were on budget";
    }else if(total>0){
        cout<<"You were $"<<fixed<<setprecision(2)<<total<<" under budget";
    }else if(total<0){
        cout<<"You were $"<<fixed<<setprecision(2)<<-total<<" over budget";
    }
}