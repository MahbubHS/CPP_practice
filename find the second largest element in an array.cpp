#include <iostream>
#include <vector>
#include <climits>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> arr(n);

    // Input the array elements
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    // Initialize variables for the largest and second largest elements
    int largest = INT_MIN, second_largest = INT_MIN;

    // Traverse through the array to find the largest and second largest elements
    for (int i = 0; i < n; i++) {
        if (arr[i] > largest) {
            second_largest = largest; // Update second largest before largest
            largest = arr[i];
        } else if (arr[i] > second_largest && arr[i] != largest) {
            second_largest = arr[i];
        }
    }

    // If second largest is still INT_MIN, it means no second largest exists
    if (second_largest == INT_MIN) {
        cout << -1 << endl;
    } else {
        cout << second_largest << endl;
    }

    return 0;
}