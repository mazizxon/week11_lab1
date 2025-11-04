#include <iostream>
using namespace std;

int main() {
    int n, m;

    cout << "Enter number of rows and columns: ";
    cin >> n >> m;

    double matrix[n][m];

    cout << "Enter " << n << "x" << m << " matrix elements:" << endl;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> matrix[i][j];
        }
    }
    cout << "Row averages:" << endl;
    for (int i = 0; i < n; i++) {
        double sum = 0;
        for (int j = 0; j < m; j++) {
            sum += matrix[i][j];
        }
        double average = sum / m;
        cout << "Average of row " << (i + 1)<< " = " << average << endl;
    }

    return 0;
}