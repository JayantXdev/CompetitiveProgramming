#include <iostream>
#include <vector>
#include <string>
using namespace std;

vector<string> divideString(string s, int k, char fill) {
    vector<string> chunks;
    for (int i = 0; i < s.length(); i += k) {
        string chunk = s.substr(i, k);
        while (chunk.length() < k) {
            chunk += fill;
        }
        chunks.push_back(chunk);
    }
    return chunks;
}

int main() {
    string s;
    int k;
    char fill;

    cin >> s;
    cin >> k;
    cin >> fill;

    vector<string> result = divideString(s, k, fill);

    for (string str : result) {
        cout << str << endl;
    }

    return 0;
}