#include <bits/stdc++.h>
using namespace std;

string opposite_char(char c){
    return string(1, c == 'A' ? 'B' : 'A');
}

unordered_map<string, string> memo;        
unordered_map<string, int> choice;        

string solve_best(const string &s) {
    auto it = memo.find(s);
    if (it != memo.end()) return it->second;
    int n = (int)s.size();
    bool any = false;
    for (int i = 0; i + 1 < n; ++i) if (s[i] == s[i+1]) { any = true; break; }
    if (!any) {
        memo[s] = s;
        choice[s] = -1;
        return s;
    }
    string best = string(1, 'Z'); 
    int best_pos = -1;
    for (int i = 0; i + 1 < n; ++i) {
        if (s[i] == s[i+1]) {
            char opp = (s[i] == 'A' ? 'B' : 'A');
            string t;
            t.reserve(n-1);
            if (i > 0) t.append(s.data(), i);
            t.push_back(opp);
            if (i+2 < n) t.append(s.data() + i + 2, n - (i+2));
            string res = solve_best(t);
            if (res < best) {
                best = res;
                best_pos = i;
            }
        }
    }
    memo[s] = best;
    choice[s] = best_pos;
    return best;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int T;cin >> T;
    while (T--) {
        int n; string s;
        cin >> n >> s;
        string best = solve_best(s);
        vector<int> ops;
        string cur = s;
        while (true) {
            auto itc = choice.find(cur);
            if (itc == choice.end()) break; 
            int pos = itc->second;
            if (pos == -1) break;
            ops.push_back(pos + 1); 
            char opp = (cur[pos] == 'A' ? 'B' : 'A');
            string nxt;
            int m = (int)cur.size();
            if (pos > 0) nxt.append(cur.data(), pos);
            nxt.push_back(opp);
            if (pos+2 < m) nxt.append(cur.data() + pos + 2, m - (pos+2));
            cur.swap(nxt);
        }
        cout << best << "\n";
        cout << ops.size() << "\n";
        if (!ops.empty()) {
            for (size_t i = 0; i < ops.size(); ++i) {
                if (i) cout << ' ';
                cout << ops[i];
            }
            cout << "\n";
        } else {
            cout << "\n";
        }
    }
}
