#include <iostream>
#include <cmath>
#include <string>
using namespace std;

int sum(int a, int b){
    return a+b;
}

int main() {
    int x,y;
    cout<< "Enter first number : "<<endl;
    cin>>x;
    cout<< "Enter second number : "<<endl;
    cin>>y;
    cout<< "The sum of "<<x<<" and "<<y<<" is "<<sum(x,y)<<endl;
    return 0;
}
