#include <iostream>
#include <vector>
#include <iomanip>
using namespace std;

int main() {
    int n;

    cout << "===== CGPA Calculator =====" << endl;
    cout << "Enter number of courses: ";
    cin >> n;

    vector<string> courseName(n);
    vector<float> grade(n), credit(n);

    float totalCredits = 0;
    float totalGradePoints = 0;

    // Input
    for (int i = 0; i < n; i++) {
        cout << "\nEnter Course " << i + 1 << " Name: ";
        cin >> courseName[i];

        cout << "Enter Grade Point: ";
        cin >> grade[i];

        cout << "Enter Credit Hours: ";
        cin >> credit[i];

        totalCredits += credit[i];
        totalGradePoints += (grade[i] * credit[i]);
    }

    // CGPA Calculation
    float cgpa = totalGradePoints / totalCredits;

    // Output
    cout << "\n=========== RESULT ===========\n";

    cout << left << setw(15) << "Course"
         << setw(10) << "Grade"
         << setw(10) << "Credit"
         << setw(15) << "Grade Point" << endl;

    for (int i = 0; i < n; i++) {
        cout << left << setw(15) << courseName[i]
             << setw(10) << grade[i]
             << setw(10) << credit[i]
             << setw(15) << grade[i] * credit[i] << endl;
    }

    cout << "\nTotal Credits      : " << totalCredits << endl;
    cout << "Total Grade Points : " << totalGradePoints << endl;
    cout << "Final CGPA         : " << fixed << setprecision(2) << cgpa << endl;

    return 0;
}