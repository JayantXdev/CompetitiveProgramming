#include <bits/stdc++.h>
using namespace std;

int minimumOperations(vector<int>& nums) {
    int calNum = 0;

    for (int n : nums) {
        if (n % 3 != 0) {
            calNum++;
        }
    }

    return calNum;
}

int main() {
    int n;
    cin >> n;

    vector<int> nums(n);
    for(int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    int result = minimumOperations(nums);

    cout << "Minimum Operations: " << result << endl;

    return 0;
}