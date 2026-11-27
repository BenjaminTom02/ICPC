#include<bits/stdc++.h>
using namespace std;
using ll = long long;
const int INF = 1e9;

int main(){
    ios_base::sync_with_stdio(false); cin.tie(NULL);
    int t; cin >> t;
    while(t--){
        int n; cin >> n;
        vector<ll> a(n+1);
        for(int i = 1; i <= n; ++i) cin >> a[i];
        ll maxx = 0, minn = 1e18;
        if(n % 2 != 0){
            cout << "NO\n";
        }
        else{
            for(int i = 1; i <= n; ++i){
                if(i % 2 == 0) maxx = max(maxx, a[i]);
                else minn = min(minn, a[i]);
            }
            if(maxx + 1 < minn) cout << "YES\n"; else cout << "NO\n";
        }
    }
}
