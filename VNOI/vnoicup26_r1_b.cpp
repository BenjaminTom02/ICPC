#include<bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    ios_base::sync_with_stdio(false); cin.tie(NULL);
    int t; cin >> t;
    while(t--){
        int n, l = 0; ll k; cin >> n >> k;
        vector<ll> a(n), b(n);
        for(int i = 0; i < n; ++i) cin >> a[i];
        for(int i = 0; i < n; ++i) cin >> b[i];
        vector<ll> ia(n), ib(n);
        for(int i = 0; i < n; ++i){
            ia[i] = min(a[i], k-a[i]);
            ib[i] = min(b[i], k-b[i]);
        }
            if(ia != ib){
                cout << "NO\n";
                continue;
            }
            bool is = true;
            while(l < n){
                int r = l;
                while(r+1 < n && ia[r+1] == ia[l]) ++r;
                ll id = ia[l];
                int d1 = 0, d2 = 0;
                for(int i = l; i <= r; ++i){
                    if(a[i] == id) ++d1;
                    if(b[i] == id) ++d2;
                }
                if(d1 != d2){
                    is = false;
                    break;
                }
                l = r+1;
            }
            cout << (is ? "YES\n" : "NO\n");
    }
}