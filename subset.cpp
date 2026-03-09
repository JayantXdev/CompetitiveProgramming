#include <bits/stdc++.h>
using namespace std;

void help(vector<int> &set, vector<vector<int>> &ans, vector<int> &v, int i) {
    int n = set.size();

    if(i == n){
        ans.push_back(v);
        return;
    }

    // Include current element
    v.push_back(set[i]);
    help(set, ans, v, i+1);

    // Exclude current element
    v.pop_back();
    help(set, ans, v, i+1);
}

vector<vector<int>> subsets(vector<int>& nums) {
    vector<vector<int>> ans;
    vector<int> v;

    help(nums, ans, v, 0);
    return ans;
}

int main() {
    int n;
    cin >> n;

    vector<int> nums(n);
    for(int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    vector<vector<int>> result = subsets(nums);

    cout << "All subsets:\n";
    for(auto &subset : result) {
        cout << "{ ";
        for(int val : subset) {
            cout << val << " ";
        }
        cout << "}\n";
    }

    return 0;
}