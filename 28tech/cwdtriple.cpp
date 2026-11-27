#include <bits/stdc++.h>
using ll = long long;
using namespace std;

int main() {
    ios_base::sync_with_stdio(false); cin.tie(NULL);
    long n; cin >> n;
    long a[n];
    for(int i = 0; i < n; ++i) cin >> a[i];
    unordered_map<int, vector<int>> pos;
    for(int i = 0; i < n; ++i) pos[a[i]].push_back(i);
    ll s = 0;
    for(auto& t : pos){
        int x = t.first;
        vector<int>& p = t.second;
        int m = p.size();
        if(m < 2) continue;
        ll spj = 0, spi = 0;
        for(int j = 0; j < m; ++j){
            spj += (ll)p[j]*j;
            spi += (ll)p[j]*(m-1-j);
        }
        ll p1 = spj - spi;
        ll p2 = (ll)m*(m-1)*(m+1)/6;
        s += p1-p2;
    }
    cout << s;
}
