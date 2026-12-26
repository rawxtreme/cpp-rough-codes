#include <iostream>
using namespace std;

int main() {
    int a = 5;
    int b = 10;
    bool isSumEven = (a + b) % 2 == 0;
    cout << "The sum of " << a << " and " << b << " is " << a+b << endl;
    cout << "Is the sum even? " << (isSumEven ? "Yes" : "No") << endl;
    cout << "The product of " << a << " and " << b << " is " << a*b << endl;
    return 0;
}

