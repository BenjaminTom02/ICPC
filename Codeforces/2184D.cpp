#include<bits/stdc++.h>
using namespace std;
using ll = long long;

ll c[65][65];
void tohop(){
    for(int i = 0; i <= 60; ++i){
        c[i][0]=1;
        for(int j =1; j <=i; ++j)
        c[i][j] = c[i-1][j-1] + c[i-1][j];
    }
}

int main(){
    //freopen("input.txt", "r", stdin);
    //freopen("output.txt", "w", stdout);
    tohop();
    int t; cin >> t;
    while(t--){
        ll n, k, tmp; cin >> n >> k;
        int d = 0;
        tmp=n;
        while(tmp > 1){
            tmp >>= 1;
            ++d;
        }
        ll dle = 0;
        for(int i = 0; i < d; ++i){
            int maxx = k-i-1;
            if(maxx < 0) continue;
            for(int j =0; j <=min(i, maxx); ++j) dle += c[i][j];
        }
        if(d+1 <= k) ++dle;
        cout << n-dle << endl;
    }
}