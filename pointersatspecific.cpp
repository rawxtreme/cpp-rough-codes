#include <iostream>
#include <cmath>
#include <string>
using namespace std;

int main() {
    int age = 16;

int* ptr = &age;

cout << age << endl;
cout << ptr << endl;
cout << *ptr << endl;
cout << &age << endl;
    return 0;
}