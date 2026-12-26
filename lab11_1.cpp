#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

void randomGrade(){
    srand(time(0));
    int i = rand() % 9;
    if(i==0) cout << "A";
    else if(i==1) cout << "B+";
    else if(i==2) cout << "B";
    else if(i==3) cout << "C+";
    else if(i==4) cout << "C";
    else if(i==5) cout << "D+";
    else if(i==6) cout << "D";
    else if(i==7) cout << "F";
    else cout << "W";
}

int main(){
    cout << "Press Enter 3 times to reveal your future.";
    cin.get();
    cin.get();
    cin.get();
    cout << "You will get "; 
    randomGrade();
    cout << " in this 261102.";
}