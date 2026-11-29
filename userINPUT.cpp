#include <iostream>
#include <string>
using namespace std;
int main() {
    // 1. Declare variables to store the user's input
    string name;
    int age;
    double height;

    // 2. Prompt the user and take input using >>
    cout << "Enter your first name: ";
    cin >> name; // Takes string input

    cout << "Enter your age and height in meters (separated by a space): ";
    bool validInput = false;
    while (!validInput) {
        if (cin >> age >> height) { // Chaining multiple inputs together
            validInput = true; // Input is valid, exit the loop
        } else {
            cout << "Invalid input. Please enter your age (integer) and height (decimal) separated by a space: ";
            cin.clear(); // Clear the error flag
            cin.ignore(numeric_limits<streamsize>::max(), '\n'); // Discard invalid input
        }
    }

    // cin >> age >> height; // Chaining multiple inputs together

    // 3. Print the results back using <<
    cout << "\n--- User Profile ---" << endl;
    cout << "Name:   " << name << endl;
    cout << "Age:    " << age << " years old" << endl;
    cout << "Height: " << height << " meters" << endl;

    return 0;
}
