#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int MOD = 1e9 + 7;
const int MAX = 1e6+5;   
typedef pair<int, int> pii;
typedef pair<int, pair<int, int>> piii;

ll a[MAX];

void pre(){
    a[0] = 1;
    for(int i = 1; i < MAX; ++i)
    a[i] = (a[i-1] * i)%MOD;
}

ll gt(ll n){
    return a[n] % MOD;
}

int main(){
	ios::sync_with_stdio(false);
    cin.tie(NULL);
    pre();
	int t; cin >> t;
    while(t--){
        int n; cin >> n;
        cout << gt(n) % MOD << endl;
    }
}
