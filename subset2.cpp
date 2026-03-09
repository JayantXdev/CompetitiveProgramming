#include <bits/stdc++.h>
using namespace std;

void help(vector<int> &arr, set<vector<int>> &st, vector<int> &v, int i) {
    if(i == arr.size()) {
        st.insert(v);
        return;
    }
    // include current element
    v.push_back(arr[i]);
    help(arr, st, v, i+1);
    v.pop_back();  
    // exclude current element
    help(arr, st, v, i+1);
}

vector<vector<int>> subsetsWithDup(vector<int>& nums) {
    sort(nums.begin(), nums.end());  
    set<vector<int>> st;
    vector<int> v;

    help(nums, st, v, 0);

    vector<vector<int>> ans(st.begin(), st.end());
    return ans;
}

int main() {
    int n;
    cin >> n;

    vector<int> nums(n);
    for(int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    vector<vector<int>> result = subsetsWithDup(nums);

    cout << "All unique subsets:\n";
    for(auto &subset : result) {
        cout << "{ ";
        for(int val : subset) {
            cout << val << " ";
        }
        cout << "}\n";
    }

    return 0;
}