#include <iostream>
using namespace std;

int findMax(const int arr[][100], int n, int m) {
    int maxElement = arr[0][0];
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (arr[i][j] > maxElement) {
                maxElement = arr[i][j];
            }
        }
    }
    return maxElement;
}

int main() {
    int matrix[100][100];
    int n, m;
    cin >> n >> m;

    cout << "Enter "<< n<< "x"<< m<< " matrix elements:" << endl;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> matrix[i][j];
        }
    }

    int maxElement = findMax(matrix, n, m);
    cout << "Maximum element = " << maxElement << endl;

    return 0;
}