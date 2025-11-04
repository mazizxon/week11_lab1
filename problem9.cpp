#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;

    cout << "Enter number of elements: ";
    cin >> n;

    vector<int> numbers;

    cout << "Enter " << n << " numbers:" << endl;
    for (int i = 0; i < n; i++) {
        int num;
        cin >> num;
        numbers.push_back(num);
    }

    vector<int> positiveNumbers;
    for (int i = 0; i < numbers.size(); i++) {
        if (numbers[i] > 0) {
            positiveNumbers.push_back(numbers[i]);
        }
    }

    for (int i = 0; i < positiveNumbers.size() - 1; i++) {
        for (int j = 0; j < positiveNumbers.size() - i - 1; j++) {
            if (positiveNumbers[j] > positiveNumbers[j + 1]) {

                int temp = positiveNumbers[j];
                positiveNumbers[j] = positiveNumbers[j + 1];
                positiveNumbers[j + 1] = temp;
            }
        }
    }


    if (positiveNumbers.empty()) {
        cout << "No positive numbers found!" << endl;
    } else {
        for (int i = 0; i < positiveNumbers.size(); i++) {
            cout << positiveNumbers[i] << " ";
        }
        cout << endl;
    }

    return 0;
}