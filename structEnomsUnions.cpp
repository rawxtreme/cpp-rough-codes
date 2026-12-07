#include <iostream>
#include <cmath>
#include <string>
using namespace std;

struct students 
{
string name;
int num;
char favChar;

};  // use using k1 = studnets; to define struct students as k1 only after data types is declared 

int main() {
students aditya;   //we can write struct as well but c++ is smart enough to understand

//we can write typedef as well to define the type aliad typedef before struct in starting 

struct students arpit;
   aditya.num =1;
   aditya.favChar = 'a'; 
   aditya.name = "shukla";
   arpit.name = "shukla";
   cout << "The name of student is "<< aditya.name<<endl;
   cout <<"The favourite number is "<< aditya.num<<endl;
   cout <<"The favourite character is "<< aditya.favChar<<endl;
    return 0;
}