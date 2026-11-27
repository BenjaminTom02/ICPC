#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int MOD = 1e9 + 7;
const int MAX = 1e9;    
typedef pair<int, int> pii;
typedef pair<int, pair<int, int>> piii;

int dem(int n){
    int cnt = 0;
    if(n ==0) return 1;
    while(n != 0){
        int d = n%10;
        if(d == 0 || d==6 || d==8) cnt++;
        n /= 10;
    }
    return cnt;
}

int cmp(int a, int b){
    int ca = dem(a), cb = dem(b);
    if(ca != cb) return ca > cb;
    return a < b;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n; cin >> n;
    ll a[n];
    for(int i = 0; i < n; ++i) cin >> a[i];
    sort(a, a+n, cmp);
    for(int x : a) cout << x << " ";
}