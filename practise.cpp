#include <iostream>
using namespace std;

int main() {
int age;
cout << "Tell me your age : " << endl;
cin >> age;


switch (age) 
{

 case 18:
    cout <<"You are 18"<<endl;
    break;
    
 case 11:
    cout << "You are 11" <<endl;
    break;

 default:
    cout << "No special cases"<<endl;
    break;
}
 return 0;


}