#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
//const int MOD = 1e9 + 7;
const int MAX = 1e9;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n; cin >> n;
    int a[n];
    for(int i = 0; i < n; ++i) cin >> a[i];
    set<int> se;
    int check[n];
    for(int i = n-1; i >= 0; --i){
        se.insert(a[i]);
        check[i] = se.size();
    }
    int q; cin >> q;
    while(q--){
        int l; cin >> l;
        cout << check[l] << endl;
    }
}