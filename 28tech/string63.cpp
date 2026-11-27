#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int MOD = 1e9 + 7;
const int MAX = 1000005;   
typedef pair<int, int> pii;
typedef pair<int, pair<int, int>> piii;

ll fac[21];
int main(){
	fac[0] = 1;
    for(int i =1; i<=20; ++i)
    fac[i] = fac[i-1]*i;
    int t; cin >> t;
    while(t--){
        int n, b, t, c; cin >> n >> b >> t >> c;
        ll ans =0;
        for(int i =b; i <= n-t-c; ++i){
            for(int j = t; j <= n-i-c; ++j){
                int k = n-i-j;
                if(k >= c) ans += fac[n]/(fac[i] * fac[j]* fac[k]);
            }
        }
        cout << ans << endl;
    }
}
