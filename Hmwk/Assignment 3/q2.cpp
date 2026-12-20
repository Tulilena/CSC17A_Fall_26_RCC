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

enum Month{JANUARY,FEBRUARY,MARCH,APRIL,MAY,JUNE,JULY,AUGUST,SEPTEMBER,OCTOBER,NOVEMBER,DECEMBER};

struct Weather{
    Month month;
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
    int count=0;
    Month lowest=JANUARY;
    Month highest=JANUARY;

    for(Month m=JANUARY;m<=DECEMBER;m=static_cast<Month>(m+1)){
        cin>>ws;
        if(cin.peek()==EOF){
            break;
        }
        year[m].month=m;
        cout<<"Enter the total rainfall for the month:\n";
        cin>>year[m].rain;
        cout<<"Enter the high temp:\n";
        cin>>year[m].high;
        while(cin&&(year[m].high<-100||year[m].high>140)){
            cout<<"Invalid temp. Enter from -100 to 140.\n";
            cin>>year[m].high;
        }
        cout<<"Enter the low temp:\n";
        cin>>year[m].low;
        while(cin&&(year[m].low<-100||year[m].low>140)){
            cout<<"Invalid temp. Enter from -100 to 140.\n";
            cin>>year[m].low;
        }
        year[m].ave=(year[m].high+year[m].low)/2;
        totalRain+=year[m].rain;
        totalAve+=year[m].ave;
        count++;
        if(year[m].low<year[lowest].low){
            lowest=m;
        }
        if(year[m].high>year[highest].high){
            highest=m;
        }
    }

    cout<<"Average monthly rainfall:"<<totalRain/count<<"\n";
    cout<<"High Temp:"<<year[highest].high<<"\n";
    cout<<"Low Temp:"<<year[lowest].low<<"\n";
    cout<<"Average Temp:"<<totalAve/count;
    return 0;
}
 