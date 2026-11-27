#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
//const int MOD = 1e9 + 7;
const int MAX = 1e9;    

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n, m; cin >> n >> m;
    vector<char> a(n), b(m);
    for(int i = 0; i < n; ++i) cin >> a[i];
    for(int i = 0; i < m; ++i) cin >> b[i];
    set<char> se(b.begin(), b.end());
    set<char> res;
    for (char c : a){
        if (se.count(c) && !res.count(c)){
            cout << c << " ";
            res.insert(c);
        }
    }
}