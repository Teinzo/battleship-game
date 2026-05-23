#include <iostream>

using namespace std;

int main(){
    bool ship[4][4]{
        {0,0,0,0},
        {0,1,1,0},
        {0,0,1,1},
        {0,1,0,0}
    };
int hits = 0;
int turns = 0;

while (hits <4){
    int row, column;
    cout<< "Selecting the coordinates: \n";

    cout<< "choose a row number between 1 and 3 :\n";
    cin>> row;

    cout<< "choose a column number between 1 and 3 :\n";
    cin>> column;
if (ship[row][column]){
    ship[row][column] = 0;
    hits++;
    cout<<"Hit! "<<(4-hits)<<" left\n\n";
} else {
    cout<<"Miss\n";
}
    turns++;
}

cout <<"You have hit all the targets "<<"the number of turns: "<<turns;
    return 0;
}