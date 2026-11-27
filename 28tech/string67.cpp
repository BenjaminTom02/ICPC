#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int MOD = 1e9 + 7;
const int MAX = 1000005;   
typedef pair<int, int> pii;
typedef pair<int, pair<int, int>> piii;

static inline string to_lower_str(const string &s) {
    string t = s;
    for (char &c : t) c = char(tolower((unsigned char)c));
    return t;
}

static inline string trim(const string &s) {
    size_t l = 0;
    while (l < s.size() && isspace((unsigned char)s[l])) ++l;
    size_t r = s.size();
    while (r > l && isspace((unsigned char)s[r-1])) --r;
    return s.substr(l, r - l);
}

int main(){
    string s; getline(cin, s);
	vector<string> banned;
    string cur;
    for (size_t i = 0; i <= s.size(); ++i) {
        if (i == s.size() || s[i] == ',') {
            string w = trim(cur);
            if (!w.empty()) banned.push_back(to_lower_str(w));
            cur.clear();
        } else {
            cur.push_back(s[i]);
        }
    } 
    while (getline(cin, s)) {
        string msg = to_lower_str(s);
        bool blocked = false;
        for (const string &bw : banned) {
            if (bw.empty()) continue;
            if (msg.find(bw) != string::npos) {
                blocked = true;
                break;
            }
        }
        cout << (blocked ? "block" : "accept") << '\n';
    }
}
