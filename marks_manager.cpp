
#include <bits/stdc++.h>
using namespace std;

int total(int marks[], int n) {
    int sum = 0;
    for (int i = 0; i < n; i++) {
        sum += marks[i];
    }
    return sum;
}

double avg(int marks[], int n) {
    return (double)total(marks, n) / n;
}

int highest(int marks[], int n) {
    int max = marks[0];
    for (int i = 1; i < n; i++) {
        if (marks[i] > max) {
            max = marks[i];
        }
    }
    return max;
}

int lowest(int marks[], int n) {
    int min = marks[0];
    for (int i = 1; i < n; i++) {
        if (marks[i] < min) {
            min = marks[i];
        }
    }
    return min;
}

char calculateGrade(double average) {
    if (average >= 90)
        return 'A';
    else if (average >= 80)
        return 'B';
    else if (average >= 70)
        return 'C';
    else if (average >= 60)
        return 'D';
    else
        return 'F';
}

int main() {
    int n;

    cout << "Enter number of subjects: ";
    cin >> n;

    if (n <= 0) {
        cout << "Invalid number of subjects!\n";
        return 1;
    }

    int marks[n];

    for (int i = 0; i < n; i++) {
        while (true) {
            cout << "Enter marks for subject " << i + 1 << " (0-100): ";
            cin >> marks[i];

            if (cin.fail()) {
                cin.clear();
                cin.ignore(10000, '\n');
                cout << "Invalid input! Enter a number.\n";
            }
            else if (marks[i] < 0 || marks[i] > 100) {
                cout << "Marks must be between 0 and 100!\n";
            }
            else {
                break;
            }
        }
    }

    int sum = total(marks, n);
    double average = avg(marks, n);
    int max = highest(marks, n);
    int min = lowest(marks, n);
    char grade = calculateGrade(average);

    cout << "\nResult Summary\n";
    cout << "Total Marks: " << sum << endl;
    cout << "Average Marks: " << average << endl;
    cout << "Highest Marks: " << max << endl;
    cout << "Lowest Marks: " << min << endl;
    cout << "Letter Grade: " << grade << endl;

    return 0;
}
