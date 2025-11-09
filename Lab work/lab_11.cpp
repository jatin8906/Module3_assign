#include <iostream>
using namespace std;

int main() {
    int marks;

    // Input marks from the user
    cout << "Enter student's marks (0 - 100): ";
    cin >> marks;

    // Validate input
    if (marks < 0 || marks > 100) {
        cout << "Invalid marks! Please enter a value between 0 and 100." << endl;
    } 
    else {
        char grade;

        // Determine grade based on marks
        if (marks >= 90)
            grade = 'A';
        else if (marks >= 80)
            grade = 'B';
        else if (marks >= 70)
            grade = 'C';
        else if (marks >= 60)
            grade = 'D';
        else if (marks >= 50)
            grade = 'E';
        else
            grade = 'F';

        // Display result
        cout << "Student's Grade: " << grade << endl;
    }

    return 0;
}

