#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int N = 31623;                               // sqrt(1e9)

vector<int> prime;
void sang(){
    vector<bool> is(N+1, true);
    is[0] = is[1] = false;
    for(int i=2; i<=N; ++i){
        if(is[i]){
            prime.push_back(i);
            for(ll j= 1ll*i*i; j <=N; j+=i)
            is[j] = false;
        }
    }
}

int main(){
    ios::sync_with_stdio(false);cin.tie(nullptr);
    sang();
    int q; cin >> q;
    while(q--){
        int x; cin >> x;
        int res = 1;
        for(int t : prime){
            if(1ll*t*t > x) break;                 // so ngto t > sqrt(x) -> ko the la uoc dau tien cua x dc
            int dem=0;
            while(x % t==0){
                x /= t;
                ++dem;
            }
            if(dem) res *= (dem+1);                // tranh nhan t ko phai la thua so cua x
        }
        if(x > 1) res *= 2;                        // xu li x la so ngto lon hon sqrt(x)
        cout << res << endl;
    }
}