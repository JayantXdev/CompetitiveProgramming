#include <bits/stdc++.h>
using namespace std;

int findContentChildren(vector<int>& g, vector<int>& s) {

    int count = 0;

    sort(g.begin(), g.end());
    sort(s.begin(), s.end());

    int r = 0;

    for (int i = 0; i < s.size(); i++) {
        if (r < g.size() && s[i] >= g[r]) {
            count++;
            r++;
        }
    }

    return count;
}

int main() {
    int n, m;

    // number of children
    cin >> n;
    vector<int> g(n);
    for(int i = 0; i < n; i++) {
        cin >> g[i];
    }

    // number of cookies
    cin >> m;
    vector<int> s(m);
    for(int i = 0; i < m; i++) {
        cin >> s[i];
    }

    int result = findContentChildren(g, s);

    cout << "Content Children: " << result << endl;

    return 0;
}