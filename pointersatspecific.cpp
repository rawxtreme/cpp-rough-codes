#include <iostream>
#include <cmath>
#include <string>
using namespace std;

int main() {
    int age = 16;

int* new_ptr = &age;

cout << age << endl;
cout << new_ptr << endl;
cout << *new_ptr << endl;
cout << &age << endl;
    return 0;
}
