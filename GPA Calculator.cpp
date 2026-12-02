#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

int main() {

    int courses;

    string courseName[50];
    string grade[50];

    int creditHours[50];
    float gradePoints[50];

    float totalCredits = 0;
    float totalGradePoints = 0;

    float previousCGPA;
    float previousCredits;

    float semesterGPA;
    float overallCGPA;

    cout << "====================================\n";
    cout << "          CGPA CALCULATOR\n";
    cout << "====================================\n";

    cout << "\nEnter number of courses: ";
    cin >> courses;

    if (courses <= 0 || courses > 50) {
        cout << "Invalid number of courses!";
        return 0;
    }

    cout << "\nEnter previous CGPA (Enter 0 if first semester): ";
    cin >> previousCGPA;

    cout << "Enter previous completed credit hours: ";
    cin >> previousCredits;

    if (previousCGPA < 0 || previousCGPA > 4 ||
        previousCredits < 0) {
        cout << "Invalid previous academic record!";
        return 0;
    }


    for (int i = 0; i < courses; i++) {

        cout << "\nEnter Course " << i + 1 << " Name: ";
        getline(cin >> ws, courseName[i]);

        cout << "Enter Credit Hours: ";
        cin >> creditHours[i];

        if (creditHours[i] <= 0) {
            cout << "Invalid Credit Hours!";
            return 0;
        }

        cout << "Enter Grade (A+, A, B+, B, C+, C, D, F): ";
        cin >> grade[i];

        // Converting grades into grade points

        if (grade[i] == "A+" || grade[i] == "A") {
            gradePoints[i] = 4.0;
        }
        else if (grade[i] == "B+") {
            gradePoints[i] = 3.5;
        }
        else if (grade[i] == "B") {
            gradePoints[i] = 3.0;
        }
        else if (grade[i] == "C+") {
            gradePoints[i] = 2.5;
        }
        else if (grade[i] == "C") {
            gradePoints[i] = 2.0;
        }
        else if (grade[i] == "D") {
            gradePoints[i] = 1.0;
        }
        else if (grade[i] == "F") {
            gradePoints[i] = 0.0;
        }
        else {
            cout << "Invalid Grade!";
            return 0;
        }

        totalCredits += creditHours[i];

        totalGradePoints +=
            gradePoints[i] * creditHours[i];
    }

    // Calculating Semester GPA

    semesterGPA = totalGradePoints / totalCredits;

    // Calculating Overall CGPA

    float previousGradePoints =
        previousCGPA * previousCredits;

    float grandTotalCredits =
        previousCredits + totalCredits;

    overallCGPA =
        (previousGradePoints + totalGradePoints) /
        grandTotalCredits;

    cout << fixed << setprecision(2);

    cout << "\n\n====================================\n";
    cout << "              RESULT CARD\n";
    cout << "====================================\n";

    for (int i = 0; i < courses; i++) {

        cout << "\nCourse Name: " << courseName[i];

        cout << "\nGrade: " << grade[i];

        cout << "\nCredit Hours: " << creditHours[i];

        cout << "\nGrade Points: " << gradePoints[i];

        cout << "\n-----------------------------";
    }

    cout << "\n\nTotal Credit Hours: "
         << totalCredits;

    cout << "\nSemester GPA: "
         << semesterGPA;

    cout << "\nOverall CGPA: "
         << overallCGPA;

    cout << "\n====================================\n";

    return 0;
}

