#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter the size matrix: ";
    cin >> n;

    int matrix[n][n];

    cout << "Enter " << n << "x" << n << " matrix elements:" << endl;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> matrix[i][j];
        }
    }

    bool isSymmetric = true;

    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            if (matrix[i][j] != matrix[j][i]) {
                isSymmetric = false;
            }
        }
    }

    cout << "The matrix is " << (isSymmetric ? "symmetric" : "not symmetric") << endl;

    return 0;
}