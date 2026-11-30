
#include <iostream>
#include <string>
using namespace std;

int main()
{
    cout << "int: " << sizeof(int) * 8 << " bits\n";

    cout << "float: " << sizeof(float) * 8 << " bits\n";

    cout << "double: " << sizeof(double) * 8 << " bits\n";

    cout << "char: " << sizeof(char) * 8 << " bits\n";

    cout << "bool: " << sizeof(bool) * 8 << " bits\n";

    cout << "long: " << sizeof(long) * 8 << " bits\n";

    cout << "long long: " << sizeof(long long) * 8 << " bits\n";

    cout << "string object: " << sizeof(string) * 8 << " bits\n";

    return 0;
}
