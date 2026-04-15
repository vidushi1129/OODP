#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter number of students: ";
    cin >> n;

    int marks[n];
    int total = 0;

    cout << "Enter marks:\n";
    for (int i = 0; i < n; i++) {
        cin >> marks[i];
        total += marks[i];
    }
    float avg = (float)total / n;

    cout << "Total Marks: " << total << endl;
    cout << "Average Marks: " << avg << endl;

    if (avg >= 80)
        cout << "Grade: A";
    else if (avg >= 60)
        cout << "Grade: B";
    else if (avg >= 40)
        cout << "Grade: C";
    else
        cout << "Grade: Fail";

    return 0;
}