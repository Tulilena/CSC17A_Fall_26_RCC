/* 
 * Note:  This time you create the strcmp() function that takes into
 * account the new sort order.
 */

//System Libraries Here
#include <iostream>//cin,cout
#include <cstring> //strlen(),strcmp(),strcpy()
using namespace std;

//Global Constants Only, No Global Variables
//Allowed like PI, e, Gravity, conversions, array dimensions necessary
const int COLMAX=80;//Only 20 required, and 1 for null terminator

//Function Prototypes Here
int  read(char [][COLMAX],int &);//Outputs row and columns detected from input
void sort(char [][COLMAX],int,int,const char[],const char[]);//Sort by row using strcmp();
void print(const char [][COLMAX],int,int);//Print the sorted 2-D array
//int strcmp(char a[],char b[],char replace[],char with[]){
int strcmp(char [],char [],const char [],const char []);//Replace sort order

//Program Execution Begins Here
int main(int argc, char** argv) {
    //Declare all Variables Here
    const int ROW=30;             //Only 20 required
    char array[ROW][COLMAX];      //Bigger than necessary 
    int colIn,colDet,rowIn,rowDet;//Row, Col input and detected
    char replace[COLMAX],with[COLMAX];//New sort order
    
    //Input the new sort order then sort
    cout<<"Modify the sort order by swapping these characters."<<endl;
    cin>>replace;
    cout<<"With the following characters"<<endl;
    cin>>with;
    cout<<"Read in a 2 dimensional array of characters and sort by Row"<<endl;
    cout<<"Input the number of rows <= 20"<<endl;
    cin>>rowIn;
    cout<<"Input the maximum number of columns <=20"<<endl;
    cin>>colIn;
    
    //Now read in the array of characters and determine it's size
    rowDet=rowIn;
    cout<<"Now input the array."<<endl;
    colDet=read(array,rowDet);
    
    //Compare the size input vs. size detected and sort if same
    //Else output different size
    //if(rowDet==rowIn&&colDet==colIn){
        sort(array,rowIn,colIn,replace,with);
        cout<<"The Sorted Array"<<endl;
        print(array,rowIn,colIn);
    
    //Exit
    return 0;
}

int read(char array[][COLMAX], int &rows){
    int maxLen=0;
    int count=0;

    for(int i=0;i<rows;i++){
        if(!(cin>>array[i])){
            break;
        }
        count++;
        int len=strlen(array[i]);
        if(len>maxLen){
            maxLen=len;
        }
    }

    rows=count;
    return maxLen;
}

int strcmp(char a[],char b[],const char replace[],const char with[]){
    int i=0;
    char ca,cb;

    while(a[i]!='\0'&&b[i]!='\0'){
        ca=a[i];
        cb=b[i];

        for(int j=0;replace[j]!='\0';j++){
            if(ca==replace[j]){
                ca=with[j];
                break;
            }
        }
        for(int j=0;replace[j]!='\0';j++){
            if(cb==replace[j]){
                cb=with[j];
                break;
            }
        }

        if(ca!=cb){
            return ca-cb;
        }
        i++;
    }

    return a[i]-b[i];
}

void sort(char array[][COLMAX],int rows,int cols,const char replace[],const char with[]){
    char temp[COLMAX];
    (void)cols;

    for(int i=0;i<rows-1;i++){
        for(int j=0;j<rows-1-i;j++){
            if(strcmp(array[j],array[j+1],replace,with)>0){
                strcpy(temp,array[j]);
                strcpy(array[j],array[j+1]);
                strcpy(array[j+1],temp);
            }
        }
    }
}

void print(const char array[][COLMAX],int rows,int cols){
    (void)cols;

    for(int i=0;i<rows;i++){
        cout<<array[i]<<endl;
    }
}