#include <iostream>
#include <cmath>
#include <string>
using namespace std;

int main() {
    int marks[4] = {34, 45, 56, 67};
    int i=0;
    while (i < 4) 
    {
        cout <<marks[i] <<endl;
        i++;
    }
    i=0;
    do 
    { 
        cout << marks[i] << endl;
        i++;
    
    }while (i < 4);
    for (i=0; i<4; i++)
    {
        cout << marks[i] << endl;
    }
    int* w = marks;
    cout << "The value of marks[0] is " << *w << endl;
    cout << "The value of marks[1] is " << *(w + 1) <<endl;
    cout << "The value of marks[2] is " << *(w + 2) <<endl;
    cout << "The value of marks[3] is " << *(w + 3) <<endl;
    return 0;
}
