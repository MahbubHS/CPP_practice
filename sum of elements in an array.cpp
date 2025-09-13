#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> arr(n);

    // Input the array elements
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int sum = 0;
    // Calculate the sum of elements
    for (int i = 0; i < n; i++) {
        sum += arr[i];
    }

    cout << sum << endl;
    return 0;
}