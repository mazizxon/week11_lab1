#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;

    cout << "Enter number of grades: ";
    cin >> n;

    vector<double> grades(n);

    cout << "Enter " << n << " grades:" << endl;
    for (int i = 0; i < n; i++) {
        cin >> grades[i];
    }

    double maxGrade = grades[0];
    double minGrade = grades[0];
    double sum = 0;

    for (int i = 0; i < n; i++) {
        if (grades[i] > maxGrade) {
            maxGrade = grades[i];
        }

        if (grades[i] < minGrade) {
            minGrade = grades[i];
        }

        sum += grades[i];
    }

    double average = sum / n;

    cout << "Results:" << endl;
    cout << "Minimum grade: " << minGrade << endl;
    cout << "Maximum grade: " << maxGrade << endl;
    cout << "Average grade: " << average << endl;

    return 0;
}