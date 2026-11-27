#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int MOD = 1e9 + 7;
const int MAX = 1e7+5;

int dem[MAX];
int nt(int n){
    for(int i = 2; i <= sqrt(n); ++i){
        if(n % i ==0) return 0;
    }
    return n >= 2;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n; cin >> n;
    int a[n];
    for(int i = 0; i < n; ++i){
        cin >> a[i];
    } 
    dem[0] = nt(a[0]) ? 1 : 0;
    for (int i = 1; i < n; i++) {
        dem[i] = dem[i - 1] + (nt(a[i]) ? 1 : 0);
    }
    int q; cin >> q;
    while(q--){
        int l, r; cin >> l >> r;
        int ans = dem[r] - (l > 0 ? dem[l - 1] : 0);
        cout << ans << "\n";
    }
}