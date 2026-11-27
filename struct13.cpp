#include <bits/stdc++.h>
using namespace std;

struct word {
    string number;
    int fre;
};

bool isPalindrome(const string &s) {
    return s == string(s.rbegin(), s.rend());
}

bool allEven(const string &s) {
    for (char c : s)
        if ((c - '0') % 2 != 0)
            return false;
    return true;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    vector<word> v;
    unordered_map<string, int> pos; 
    string s;
    while (cin >> s) {
        if (!isPalindrome(s) || !allEven(s)) continue;
        if (pos.count(s)) {
            v[pos[s]].fre++;
        } else {
            pos[s] = v.size();
            v.push_back({s, 1});
        }
    }
    stable_sort(v.begin(), v.end(), [](const word &a, const word &b) {
        return a.fre > b.fre;
    });
    for (auto &x : v)
    cout << x.number << " " << x.fre << "\n";
}
