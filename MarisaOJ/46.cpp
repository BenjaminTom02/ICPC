#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);cin.tie(nullptr);
    string s; cin >> s;
    string r = s;
    reverse(r.begin(), r.end());
    cout << (s==r ? "YES" : "NO");
}
