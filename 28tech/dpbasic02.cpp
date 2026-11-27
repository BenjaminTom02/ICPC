#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int MOD = 1e9 + 7;
const int MAX = 1e6+5;   
typedef pair<int, int> pii;
typedef pair<int, pair<int, int>> piii;

ll fibo[MAX];
void pre(){
    fibo[0] = 0;
    fibo[1] = 1;
    for(int i = 2; i < MAX; ++i)
    fibo[i] = (fibo[i-1] + fibo[i-2]) % MOD;
}

ll fib(ll n){
    return fibo[n] % MOD;
}

int main(){
	ios::sync_with_stdio(false);
    cin.tie(NULL);
    pre();
	int t; cin >> t;
    while(t--){
        int n; cin >> n;
        cout << fib(n) % MOD << endl;
    }
}
