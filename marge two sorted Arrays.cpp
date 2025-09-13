#include <iostream>
#include <vector>
using namespace std;

vector<int> mergeArrays(vector<int>& arr1, int m, vector<int>& arr2, int n) {
    int i = m - 1, j = n - 1, k = m + n - 1;

    // Resize arr1 to have enough space
    arr1.resize(m + n);

    // Merge arr1 and arr2 starting from the end of both arrays
    while (i >= 0 && j >= 0) {
        if (arr1[i] > arr2[j]) {
            arr1[k--] = arr1[i--];
        } else {
            arr1[k--] = arr2[j--];
        }
    }

    // If any elements are left in arr2, place them in arr1
    while (j >= 0) {
        arr1[k--] = arr2[j--];
    }

    return arr1;
}

int main() {
    int m, n;
    cin >> m;
    vector<int> arr1(m);
    for (int i = 0; i < m; i++) {
        cin >> arr1[i];
    }

    cin >> n;
    vector<int> arr2(n);
    for (int i = 0; i < n; i++) {
        cin >> arr2[i];
    }

    // Merge the arrays
    vector<int> merged = mergeArrays(arr1, m, arr2, n);

    // Output the merged array
    for (int i = 0; i < merged.size(); i++) {
        cout << merged[i] << (i == merged.size() - 1 ? "" : " ");
    }
    cout << endl;

    return 0;
}