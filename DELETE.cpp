
#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    string studentName;
    double marks, totalMarks = 0;
    int subjects;

    cout << "Enter student name: ";
    getline(cin, studentName);

    cout << "Enter number of subjects: ";
    cin >> subjects;

    for (int i = 1; i <= subjects; i++) {
        cout << "Enter marks for subject " << i << ": ";
        cin >> marks;

        totalMarks += marks;
    }

    double average = totalMarks / subjects;

    cout << "\n------ RESULT ------\n";
    cout << "Student: " << studentName << '\n';
    cout << "Total Marks: " << totalMarks << '\n';
    cout << fixed << setprecision(2);
    cout << "Average: " << average << "%\n";

    if (average >= 90)
        cout << "Grade: A+\n";
    else if (average >= 75)
        cout << "Grade: A\n";
    else if (average >= 60)
        cout << "Grade: B\n";
    else if (average >= 40)
        cout << "Grade: C\n";
    else
        cout << "Grade: Fail\n";

    return 0;
}
