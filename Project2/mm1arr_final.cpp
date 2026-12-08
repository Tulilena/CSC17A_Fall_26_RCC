#include <iostream>
#include <string>
#include <cctype>
#include <algorithm>
#include <random>
#include <ctime>
#include <cstdlib>
#include <fstream>
#include <cstring>

using namespace std;

struct Settings{
    int peg=4;
    int col=8;
    bool dupe=false;
    int gs=10;
};

void settingsChng(Settings *s);
void pegChng(int &a);
void clrChng(int &a);
void gsChng(int &a);
void gameRun(Settings st);
void gameRunDp(Settings st);
void randomise(int &col,int &pg,int *cols,char *pegs);
void usrGsVal(string &usrGs,int &pg,int &col, bool &validGs);
void accur(string usrGs,char *pegs,int pg,int &correct,int &wrngPlc,int &incorrect);

struct GameRecord{
    char name[20];
    int pegCnt;
    int code[10];
    bool won;
    int guesses;
};

GameRecord makeRecord(char *name,char *pegs,int pg,bool won,int guesses);
void saveRecord(const GameRecord &r);
void showHistory();
void askName(char *name);


int main(){
    srand(time(nullptr));
    char uirun;
    Settings *s=new Settings;

    bool gameStart=true;

    while(gameStart==true){
    cout<<"This is a replication of the game Mastermind. \n";
    cout<<"To run the game, press 1. If you'd like to customise your game, press 2.\n";
    cout<<"To view your game history, press 3.\n";
    cout<<"To exit the game, press 0.\n";
    cin>>uirun;
    cin.ignore(100,'\n');

    if(uirun=='0'){
        gameStart=false;
        }else if(uirun=='2'){
            settingsChng(s);
        }else if(uirun=='1'){
            if(s->peg>s->col && s->dupe==false){
                cout<<"You have too few numbers/colours for the amount of pegs you have.\n";
                cout<<"Please fix your settings so there are an equal or larger amount of numbers than pegs.\n";      
            }else if(s->dupe==true){
                gameRunDp(*s);
            }else{
                gameRun(*s);
            }
        }else if(uirun=='3'){
            showHistory();
        }else{
            cout<<"Invalid selection.\n";
        }

    }
    delete s;
    return 0;
}
//settings method to call and alter stuff user wants
//default settings already established in main, so only used if usr wants changes
void settingsChng(Settings *s){
    bool isDone=false;
    char usr;
    while(isDone==false){
        cout<<"To change the amount of pegs you have, press 1.\n";
        cout<<"To change the amount of numbers/colours you have, press 2\n";
        cout<<"To change whether dupes are allowed or not, press 3.\n";
        cout<<"To change the amount of guesses you have, press 4\n";
        cout<<"To return to the main menu, press 0\n";
        cin>>usr;
        cin.ignore(100,'\n');


        if(usr=='1'){
            pegChng(s->peg);
        }else if(usr=='2'){
            clrChng(s->col);
        }else if(usr=='3' && s->dupe==true){
            s->dupe=false;
            cout<<"Dupes have been turned off.\n";
        }else if(usr=='3' && s->dupe==false){
            s->dupe=true;
            cout<<"Dupes have been turned on.\n";
        }else if(usr=='4'){
            gsChng(s->gs);
        }else if(usr=='0'){
            isDone=true;
        }else{
            cout<<"Invalid input.\n";
        }

    }
}

void pegChng(int &a){

    int usr=a;
    bool run=true;
    while(run==true){
        cout<<"How many pegs would you like for the game to have?\n";
        cout<<"The game has a default value of 4, and ranges from 4 to 10.\n";
        cout<<"Press 0 to return to the previous menu.\n";
cin>>usr;
        //if usr enters letter/symbol, cin breaks and loops forever, so reset
        if(cin.fail()){
            cin.clear();
            cin.ignore(100,'\n');
            cout<<"Invalid input. Please enter an integer.\n";
            continue;
        }
        cin.ignore(100,'\n');
        if(usr==0){
            return;
        }else if(usr<4 || usr>10){
            cout<<"Invalid integer. Please select a number between 4-10.\n";
        }else{
            cout<<"The peg count has been updated to "<<usr<<" pegs.\n";
            run=false;
        }
    }
    a=usr;
    return;
    
}

void clrChng(int &a){

    int usr=a;
    bool run=true;
    
    while(run==true){
        cout<<"How many numbers/colours would you like the game to have?\n";
        cout<<"The default value is 8, and it ranges from 4 to 10 numbers.\n";
        cout<<"Press 0 to return to the previous menu.\n";
cin>>usr;
        //if usr enters letter/symbol, cin breaks and loops forever, so reset
        if(cin.fail()){
            cin.clear();
            cin.ignore(100,'\n');
            cout<<"Invalid input. Please enter an integer.\n";
            continue;
        }
        cin.ignore(100,'\n');
        if(usr==0){
            return;
        }else if(usr<4||usr>10){
            cout<<"Invalid integer. Please select a number between 4-10.\n";
        }else{
            cout<<"The amount of numbers/colours have been updated to "<<usr<<" numbers.\n";
            run=false;

        }
    }
    a=usr;
    return;
}

void gsChng(int &a){

    int usr=a;
    bool run=true;

    while(run==true){
        cout<<"How many guesses would you like the game to have?\n";
        cout<<"The default value is 10, and it ranges from 5 to 15 guesses.\n";
        cout<<"Press 0 to return to the previous menu.\n";
cin>>usr;
        //if usr enters letter/symbol, cin breaks and loops forever, so reset
        if(cin.fail()){
            cin.clear();
            cin.ignore(100,'\n');
            cout<<"Invalid input. Please enter an integer.\n";
            continue;
        }
        cin.ignore(100,'\n');
        if(usr==0){
            return;
        }else if(usr<5||usr>15){
            cout<<"Invalid integer. Please select a number between 5-15.\n";
        }else{
            cout<<"The amount of guesses have been updated to "<<usr<<" guesses.\n";
            run=false;
        }
    }
    a=usr;
    return;
}

void gameRun(Settings st){
    int pg=st.peg;
    int col=st.col;
    int gs=st.gs;
    //gamerun with dupes off
    char *pegs=new char[pg];
    int *cols=new int[col]; 
    int gsF=gs;//gsF so can be reset to main menu upon finishing a run.
    string usrGs;
    char name[20];
    askName(name);

    randomise(col,pg,cols,pegs);
    //so pegs are now initiaised to have their own string, so when usr enters num/string
    //can check string char by char

    bool gsChck=true;
    while(gsChck==true){
            cout<<"Please enter your guess. Ensure it is the exact amount of pegs you chose, which is "<<pg<<" pegs.\n";
            cout<<"The range of your possible numbers is 0-"<<col-1<<".\n";
            cout<<"The possible max number is 9, so please do not enter an integer larger than 9.\n";
            cin>>usrGs;
            cin.ignore(100,'\n');
            bool validGs=true;//to check for later possiblities

            usrGsVal(usrGs,pg,col,validGs);

            //check to make sure gsVal is not duped since in this vers, no dupes allowed
            bool dupe=false;
            for(int i=0;i<usrGs.length();i++){
                for(int k=i+1;k<usrGs.length();k++)
                if(usrGs[i]==usrGs[k]){
                    dupe=true;
                }
            }
            if(dupe==true){
                cout<<"Invalid guess. Duplicates are not available in this version of Mastermind,\n";
                    cout<<"and you entered a duplicate of a number.\n";
                    validGs=false;
            }

            if(validGs==true){
            //check accuracy
                int correct=0;
                int wrngPlc=0;
                int incorrect=0;
                accur(usrGs,pegs,pg,correct,wrngPlc,incorrect);


            if(correct!=pg){
                cout<<"You got "<<correct<<" correct, and you got "<<incorrect<<" incorrect.\n";
                cout<<"There was/were "<<wrngPlc<<" numbers in the wrong place, with a total of "<<pg<<" pegs at play.\n";
                gsF-=1;
                cout<<"You have "<<gsF<<" guesses left.\n";
                if(gsF<1){
                    cout<<"You are out of guesses! Better luck next time!\n";
                    saveRecord(makeRecord(name,pegs,pg,false,gs));
                    cout<<"The secret code was: ";
                    for(int i=0;i<pg;i++){
                        cout<<pegs[i];
                    }
                    cout<<endl;
                    gsChck=false;
            }
            }else{
                cout<<"Congrats, you win! You got all of the pegs correct!\n";
                saveRecord(makeRecord(name,pegs,pg,true,gs-gsF+1));
                gsChck=false;
            }
        }

        }//gsChck while loop end
        //close arrs for memory
        delete [] cols;
        delete [] pegs;
}

void gameRunDp(Settings st){
    int pg=st.peg;
    int col=st.col;
    int gs=st.gs;
    //game run with dupes on
    char *pegs=new char[pg];
    int gsF=gs;
    string usrGs;
    char name[20];
    askName(name);

    //don't need method to randomise since seed is at start in main, and 
    //i can do it for each peg since each peg can have dupes
    for(int i=0;i<pg;i++){
        pegs[i]=(rand()%col)+'0';
    }  
bool gsChck=true;
    while(gsChck==true){
            cout<<"Please enter your guess. Ensure it is the exact amount of pegs you chose, which is "<<pg<<" pegs.\n";
            cout<<"The range of your possible numbers is 0-"<<col-1<<".\n";
            cout<<"The possible max number is 9, so please do not enter an integer larger than 9.\n";
            cin>>usrGs;
            cin.ignore(100,'\n');
            bool validGs=true;//to check for later possiblities

            usrGsVal(usrGs,pg,col,validGs);

            if(validGs==true){
            //check accuracy
                int correct=0;
                int wrngPlc=0;
                int incorrect=0;
                accur(usrGs,pegs,pg,correct,wrngPlc,incorrect);


            if(correct!=pg){
                cout<<"You got "<<correct<<" correct, and you got "<<incorrect<<" incorrect.\n";
                cout<<"There was/were "<<wrngPlc<<" numbers in the wrong place, with a total of "<<pg<<" pegs at play.\n";
                gsF-=1;
                cout<<"You have "<<gsF<<" guesses left.\n";
                if(gsF<1){
                    cout<<"You are out of guesses! Better luck next time!\n";
                    saveRecord(makeRecord(name,pegs,pg,false,gs));
                    cout<<"The secret code was: ";
                    for(int i=0;i<pg;i++){
                        cout<<pegs[i];
                    }
                    cout<<endl;
                    gsChck=false;
            }
            }else{
                cout<<"Congrats, you win! You got all of the pegs correct!\n";
                saveRecord(makeRecord(name,pegs,pg,true,gs-gsF+1));
                gsChck=false;
            }
        }

        }//gsChck while loop end
        delete [] pegs;
}


void randomise(int &col,int &pg,int *cols, char *pegs){

    //cout<<"col "<<col<<endl;
    //cout<<"pg "<<pg<<endl;
    //cout<<"non-shuffled\n";
    for(int i=0;i<col;i++){
        cols[i]=i;
        //cout<<cols[i];
        
    }
    //cout<<endl;
    //https://www.geeksforgeeks.org/cpp/how-to-shuffle-a-vector-in-cpp/
    random_device rd;
    mt19937 g(rd());
    shuffle(cols, cols + col,g);
    
    //cout<<"shuffled\n";
    //works
    //for(int i=0;i<col;i++){
        //cout<<cols[i];
    //}
    //cout<<endl;

    //works
    //cout<<"if works, should be shuffled and will print pegs[i]\n";
    for(int i=0;i<pg;i++){
        pegs[i]=cols[i]+'0';
        //cout<<pegs[i];
    }
    //cout<<endl;

}

void usrGsVal(string &usrGs,int &pg,int &col, bool &validGs){
    //check if usrGs is not equal to amount of pegs in play
            if(usrGs.length()!=pg){
                cout<<"Incorrect value of pegs. Ensure your guess is exactly "<<pg<<" numbers long.\n";
                validGs=false;
            }else for(int i=0;i<usrGs.length();i++){
            if(isdigit(usrGs[i])==false){
                cout<<"Invalid guess. A non-number was entered erroneously.\n";
                validGs=false;
                }else if((usrGs[i]-'0')>col-1){
                    cout<<"Invalid input. You entered a number greater than the amount of numbers you have at play.\n";
                    validGs=false;
                }
            }
}

void accur(string usrGs,char *pegs,int pg,int &correct,int &wrngPlc,int &incorrect){
    correct=0;
    wrngPlc=0;
    incorrect=0;
    bool *pegUsed=new bool[pg]();
    bool *gsUsed=new bool[pg]();

    for(int i=0;i<pg;i++){
        if(usrGs[i]==pegs[i]){
            correct+=1;
            pegUsed[i]=true;
            gsUsed[i]=true;
        }
    }

    for(int i=0;i<pg;i++){
        if(gsUsed[i]==false){
            bool found=false;
            for(int k=0;k<pg && found==false;k++){
                if(pegUsed[k]==false && usrGs[i]==pegs[k]){
                    found=true;
                    pegUsed[k]=true;
                    wrngPlc+=1;
                }
            }
        }
    }
    incorrect=pg-correct-wrngPlc;
    delete [] pegUsed;
    delete [] gsUsed;
}

GameRecord makeRecord(char *name,char *pegs,int pg,bool won,int gs){
    GameRecord r;
    strcpy(r.name,name);
    for(int i=0;i<10;i++){
        r.code[i]=0;
    }
    for(int i=0;i<pg;i++){
        r.code[i]=pegs[i]-'0';
    }
    r.pegCnt=pg;
    r.won=won;
    r.guesses=gs;
    return r;
}

void saveRecord(const GameRecord &r){
    ofstream file("mastermind_history.dat",ios::binary|ios::app);
    if(file.fail()){
        cout<<"Could not save this game to the history file.\n";
        return;
    }
    file.write(reinterpret_cast<const char*>(&r),sizeof(r));
    file.close();
}

void showHistory(){
    ifstream file("mastermind_history.dat",ios::binary);
    GameRecord r;
    int num=0;
    if(file.fail()){
        cout<<"No games have been recorded yet.\n";
        return;
    }
    while(file.read(reinterpret_cast<char*>(&r),sizeof(r))){
        num++;
        cout<<"Game "<<num<<": "<<r.name<<", secret code ";
        for(int i=0;i<r.pegCnt;i++){
            cout<<r.code[i];
        }
        if(r.won==true){
            cout<<", won in "<<r.guesses<<" guesses.\n";
        }else{
            cout<<", lost after "<<r.guesses<<" guesses.\n";
        }
    }
    if(num==0){
        cout<<"No games have been recorded yet.\n";
    }
    file.close();
}

void askName(char *name){
    cout<<"Enter your name for the history log (max 19 characters): ";
    cin.getline(name,20);
    if(cin.fail()){
        cin.clear();
        cin.ignore(100,'\n');
    }
    if(strlen(name)==0){
        strcpy(name,"Player");
    }
}
