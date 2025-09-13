#include <iostream>
#include <unordered_map>
#include <vector>
using namespace std;

int subarraySum(vector<int>& nums, int k) {
    unordered_map<int, int> prefixSumCount;
    prefixSumCount[0] = 1; // To handle the case when a subarray itself starts from index 0
    int currentSum = 0, count = 0;

    for (int num : nums) {
        currentSum += num;

        if (prefixSumCount.find(currentSum - k) != prefixSumCount.end()) {
            count += prefixSumCount[currentSum - k];
        }

        prefixSumCount[currentSum]++;
    }

    return count;
}

int main() {
    int n, k;
    cin >> n;
    vector<int> nums(n);
    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }
    cin >> k;

    cout << subarraySum(nums, k) << endl;

    return 0;
}