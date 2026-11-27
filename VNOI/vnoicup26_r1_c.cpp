#include<bits/stdc++.h>
using namespace std;
using ll = long long;
const ll inf = 1e18;

void sol(){
    int n, k; ll s; cin >> n >> k >> s;
    vector<ll> a(n);
    int dem = 0, bl = 0;
    bool is = false;
    vector<int> ibl;
    int vcl = 0;
    bool seen = false;
    for(int i = 0; i < n; ++i){
        cin >> a[i];
        if(a[i] <= s){
            ++dem;
            if(seen) ++vcl;
            is = false;
        } else{
            if(!is){
                ++bl;
                is = true;
            }
            if(seen && vcl > 0) ibl.push_back(vcl);
            vcl = 0;
            seen = true;
        }
    }
    if(bl ==0){
        int minn = 1;
        ll csum = 0;
        for(int i = 0; i < n; ++i){
            if(csum + a[i]<=s) csum += a[i];
            else{
                ++minn;
                csum = a[i];
            }
        }
        if(k >= minn) cout << k << endl;
        else cout << k-1 << endl;
    } else{
        int s = dem+bl;
        int m = s-k;
        if(m <= 0) cout << dem << endl;
        else{
            sort(ibl.begin(), ibl.end());
            int gia =0;
            for(int x : ibl){
                if(m >= x+1){
                    m -= (x+1); gia += x;
                } else{
                    gia += m;
                    m =0;
                    break;
                }
            }
            if(m > 0) gia+= m;
            cout << max(0, dem-gia) << endl;
        }
    }
}

int main(){
    ios_base::sync_with_stdio(false); cin.tie(NULL);
    int t; cin >> t;
    while(t--){
        sol();
    }
}