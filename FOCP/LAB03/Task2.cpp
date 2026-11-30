// Task 2: Display student's grade based on marks using if-else-if ladder
#include <iostream>
using namespace std;

int main() {
    int marks;

    cout << "Enter student marks: ";
    cin >> marks;

    if (marks >= 70) {
        cout << "Grade: A" << endl;
    } else if (marks >= 60) {
        cout << "Grade: B+" << endl;
    } else if (marks >= 50) {
        cout << "Grade: B" << endl;
    } else if (marks >= 40) {
        cout << "Grade: C" << endl;
    } else {
        cout << "Grade: F" << endl;
    }

    return 0;
}