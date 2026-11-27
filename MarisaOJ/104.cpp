#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;
const int N = 1e6+1;

// sang uoc ngto min
int prime[N];
void sieve(){
    for(int i=2; i <=N; ++i){
        if(prime[i] ==0)                          // i la so ngto
        for(int j=i; j <=N; j+=i) prime[j]= i;
    }
}

int main(){
    ios::sync_with_stdio(false);cin.tie(nullptr);
    sieve();
    int q; cin >> q;
    while(q--){
        int n; cin >> n;
        set<int> res;
        while(n > 1){
            res.insert(prime[n]);
            n /= prime[n];                        // ptich thua so ngto
        }
        for(int x : res) cout << x << " ";
        cout << endl;
    }
}
