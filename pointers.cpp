#include <iostream>
#include <cmath>
#include <string>
using namespace std;

int main() {
    int a =2;
    int* n =&a;
    cout << *n <<endl;
    int **m =&n;
    cout << **m <<endl;
    cout << &n <<endl;
    cout << &m <<endl;
    return 0;
}
