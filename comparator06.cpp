#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int MOD = 1e9 + 7;
const int MAX = 1e9;    

int demle(ll n){
    int dem = 0;
    if(n == 0) return 0;
    while(n != 0){
        int m = n%10;
        if(m % 2 != 0) ++dem;
        n /= 10;
    }
    return dem;
}

int cmp(ll x, ll y){
    int a = demle(x), b = demle(y);
    if(a != b) return a > b;
    return x < y;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n; cin >> n;
    ll a[n];
    for(int i = 0; i < n; ++i) cin >> a[i];
    sort(a, a+n, cmp);
    for(ll x : a) cout << x << " ";
}