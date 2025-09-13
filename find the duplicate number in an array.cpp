#include <iostream>
#include <vector>
#include <unordered_map>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> arr(n);
    unordered_map<int, int> freq;

    // Input the array elements and track frequencies
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
        freq[arr[i]]++;
    }

    // Find all elements with frequency greater than 1 (duplicates)
    vector<int> duplicates;
    for (auto& entry : freq) {
        if (entry.second > 1) {
            duplicates.push_back(entry.first);
        }
    }

    // If no duplicates, return -1
    if (duplicates.empty()) {
        cout << -1 << endl;
    } else {
        // Sort duplicates in ascending order
        sort(duplicates.begin(), duplicates.end());
        for (int i = 0; i < duplicates.size(); i++) {
            cout << duplicates[i] << (i == duplicates.size() - 1 ? "" : " ");
        }
        cout << endl;
    }

    return 0;
}