#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int MOD = 1e9 + 7;
const int MAX = 1e7+5;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n, m; cin >> n >> m;
    set<int> se;
    for(int i = 0; i < n; ++i){
        int x; cin >> x;
        se.insert(x);
    }
    for(int i = 0; i < m; ++i){
        int x; cin >> x;
        se.insert(x);
    }
    for(auto it = se.rbegin(); it != se.rend(); ++it)
    cout << *it << " ";
}