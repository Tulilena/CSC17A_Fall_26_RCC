/*Weather Statistics

Write a program that uses a structure to 
store the following weather data for a 
particular month:
Month
Total Rainfall - Inches
High Temperature - Degrees Fahrenheit
Low Temperature -Degrees Fahrenheit
Average Temperature - Degrees Fahrenheit

The program should have an array of 12 
structures to hold weather data for an

entire year. When the program runs, 
it should ask the user to enter data for 
each month. 
(The average temperature should be 
calculated.) Once the data are entered
for all the months, the program should 
calculate and display the average monthly
rainfall, the total rainfall for the year, 
the highest and lowest temperatures for 
the year (and the months they occurred in), 
and the average of all the monthly average
temperatures.
Input Validation: Only accept temperatures 
within the range between –100 and +140
degrees Fahrenheit.
*/

#include<iostream>
#include<iomanip>
#include<string>

using namespace std;

struct Weather{
    string month;
    double rain;
    double high;
    double low;
    double ave;
};

int main(){
     const int SIZE=12;
    Weather year[SIZE];
    double totalRain=0;
    double totalAve=0;
    int lowest=0;
    int highest=0;
 
    for(int i=0;i<SIZE;i++){
        cin>>year[i].month;
        cin>>year[i].rain;
        cin>>year[i].low;
        while(cin&&(year[i].low<-100||year[i].low>140)){
            cin>>year[i].low;
        }
        cin>>year[i].high;
        while(cin&&(year[i].high<-100||year[i].high>140)){
            cin>>year[i].high;
        }
        year[i].ave=(year[i].high+year[i].low)/2;
        totalRain+=year[i].rain;
        totalAve+=year[i].ave;
        if(year[i].low<year[lowest].low){
            lowest=i;
        }
        if(year[i].high>year[highest].high){
            highest=i;
        }
    }
 
    cout<<fixed<<setprecision(1);
    cout<<"Average Rainfall "<<totalRain/SIZE<<" inches/month\n";
    cout<<setprecision(0);
    cout<<"Lowest  Temperature "<<year[lowest].month<<"  "<<year[lowest].low<<" Degrees Fahrenheit\n";
    cout<<"Highest Temperature "<<year[highest].month<<"  "<<year[highest].high<<" Degrees Fahrenheit\n";
    cout<<"Average Temperature for the year "<<totalAve/SIZE<<" Degrees Fahrenheit\n";
    return 0;
}
 
