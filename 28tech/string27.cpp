#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    cin >> s;
    int n = s.length();
    string best = "";
    string cur = "";
    cur += s[0];
    for(int i = 1; i < n; i++) {
        if(s[i] != s[i - 1]) {
            cur += s[i];
        } else {
            if(cur.length() > best.length() ||
               (cur.length() == best.length() && cur > best)) 
            {
                best = cur;
            }
            cur = "";
            cur += s[i];
        }
    }
    if(cur.length() > best.length() ||
       (cur.length() == best.length() && cur > best)) 
    {
        best = cur;
    }
    cout << best;
}
