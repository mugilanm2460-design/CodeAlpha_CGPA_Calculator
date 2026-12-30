#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int n;
    cout << "Number of courses this semester: ";
    cin >> n;
    if (!cin || n < 1 || n > 20) {
        cout << "Enter a number from 1 to 20." << endl;
        return 1;
    }

    double grade[20], credit[20];
    double totalCredits = 0, totalPoints = 0;

    for (int i = 0; i < n; i++) {
        cout << "Course " << i + 1 << " - grade point (0-10) and credits: ";
        cin >> grade[i] >> credit[i];
        if (!cin || grade[i] < 0 || grade[i] > 10 || credit[i] <= 0) {
            cout << "Invalid input." << endl;
            return 1;
        }
        totalCredits += credit[i];
        totalPoints += grade[i] * credit[i];
    }

    double oldCgpa, oldCredits;
    cout << "Previous CGPA and total previous credits (0 0 if none): ";
    cin >> oldCgpa >> oldCredits;
    if (!cin || oldCgpa < 0 || oldCgpa > 10 || oldCredits < 0) {
        cout << "Invalid input." << endl;
        return 1;
    }

    double gpa = totalPoints / totalCredits;
    double cgpa = (oldCgpa * oldCredits + totalPoints) / (oldCredits + totalCredits);

    cout << fixed << setprecision(2);
    cout << "\nCourse\tGrade\tCredits\n";
    for (int i = 0; i < n; i++)
        cout << i + 1 << "\t" << grade[i] << "\t" << credit[i] << "\n";

    cout << "\nSemester credits: " << totalCredits;
    cout << "\nSemester grade points: " << totalPoints;
    cout << "\nSemester GPA: " << gpa;
    cout << "\nOverall CGPA: " << cgpa << endl;
    return 0;
}
