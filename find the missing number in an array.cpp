#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> arr(n - 1);

    // Input the array elements
    for (int i = 0; i < n - 1; i++) {
        cin >> arr[i];
    }

    // Calculate the expected sum of the numbers from 1 to n
    int expected_sum = n * (n + 1) / 2;
    // Calculate the actual sum of the numbers in the array
    int actual_sum = 0;
    for (int i = 0; i < n - 1; i++) {
        actual_sum += arr[i];
    }

    // The missing number is the difference between the expected and actual sums
    cout << expected_sum - actual_sum << endl;

    return 0;
}