#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;


    cout << "Enter number of elements: ";
    cin >> n;

    vector<int> numbers(n);

    cout << "Enter " << n << " numbers:" << endl;
    for (int i = 0; i < n; i++) {
        cin >> numbers[i];
    }


    vector<int> result;

    for (int i = 1; i < n - 1; i++) {

        if (numbers[i] < numbers[i - 1] && numbers[i] < numbers[i + 1]) {
            result.push_back(numbers[i]);
        }
    }

    if (result.empty()) {
        cout << "No such elements found!" << endl;
    } else {
        for (int i = 0; i < result.size(); i++) {
            cout << result[i] << " ";
        }
        cout << endl;
    }

    return 0;
}