/*
Write a program that uses a structure named MovieData to store the following information about a movie:

Title

Director

Year Released

Running Time (in minutes)

The program should read the number of 
movies, then create MovieData structure 
variables, store values in their members, 
and pass each one, in turn, to a function 
that displays the information about the 
movie in a clearly formatted manner. 
*/


#include <iostream>
#include <iomanip>
#include <string>
#include <vector>

using namespace std;

struct movieInfo{
    string title;
    string director;
    int year;
    int minutes;
};

int main(){
    int number;

    cout<<"This program reviews structures\n";
    cout<<"Input how many movies, the Title of the Movie, Director, Year Released, and the Running Time in (minutes).\n";
    cin>>number;
    cout<<endl;

    vector<movieInfo> movies(number);

    for(int i=0;i<number;i++){
        getline(cin>>ws,movies[i].title);
        getline(cin>>ws,movies[i].director);
        cin>>movies[i].year;
        cin>>movies[i].minutes;

        cout<<"Title:     "<<movies[i].title<<endl;
        cout<<"Director:  "<<movies[i].director<<endl;
        cout<<"Year:      "<<movies[i].year<<endl;
        cout<<"Length:    "<<movies[i].minutes<<endl;
        if(i<number-1){cout<<endl;
        }
    }
    
    return 0;


}