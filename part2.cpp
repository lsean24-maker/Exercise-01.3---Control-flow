#include <iostream>
#include <limits>
using namespace std;

int main() {
    double grade;
    double sum = 0;
    int count = 0;
    double minGrade = numeric_limits<double>::max();
    double maxGrade = numeric_limits<double>::lowest();

    cout << "Enter grades separated by white space and ending with a negative value: ";

    cin >> grade; // priming read
    while (grade >= 0) {
        if (grade < minGrade) minGrade = grade;
        if (grade > maxGrade) maxGrade = grade;

        sum += grade;
        count++;

        cin >> grade; // next read
    }

    if (count > 0) {
        cout << "The minimum grade is " << minGrade << endl;
        cout << "The maximum grade is " << maxGrade << endl;
        cout << "The average grade is " << sum / count << endl;
    }

    return 0;
}