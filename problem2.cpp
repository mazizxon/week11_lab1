#include <iostream>
using namespace std;

const int SIZE = 4;

double sumMajorDiagonal(const double m[][SIZE]) {
    double sum = 0;
    for (int i = 0; i < SIZE; i++) {
        sum += m[i][i];
    }
    return sum;
}

int main() {
    double matrix[SIZE][SIZE];

    cout << "Enter " << SIZE << "x" << SIZE << " matrix elements:" << endl;
    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
            cin >> matrix[i][j];
        }
    }

    double diagonalSum = sumMajorDiagonal(matrix);
    cout << "Sum of the major diagonal: " << diagonalSum << endl;

    return 0;
}