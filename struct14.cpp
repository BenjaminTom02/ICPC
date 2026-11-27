#include <bits/stdc++.h>
using namespace std;

struct word {
    string data;
    int fre;
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    set<string> target = {"good", "bad", "wonderful", "terrible"};
    map<string, int> cnt;
    string line;
    while (getline(cin, line)) {
        for (char &c : line) {
            if (isalpha(c)) c = tolower(c);
            else c = ' ';
        }
        stringstream ss(line);
        string w;
        while (ss >> w) {
            if (target.count(w))
                cnt[w]++;
        }
    }
    vector<word> v;
    for (auto &x : cnt) {
        if (x.second > 0)
            v.push_back({x.first, x.second});
    }
    sort(v.begin(), v.end(), [](const word &a, const word &b) {
        if (a.fre != b.fre)
            return a.fre > b.fre;          
        return a.data < b.data;            
    });
    for (auto &x : v)
    cout << x.data << " " << x.fre << "\n";
}
