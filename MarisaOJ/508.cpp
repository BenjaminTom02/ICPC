#include <bits/stdc++.h>
using namespace std;

// kadane algorithm
int main(){
    ios::sync_with_stdio(false);cin.tie(nullptr);
    int n; cin >> n;
    long long a[n+1];
    for(int i=1; i <=n; ++i) cin >> a[i];
    long long maxl[n+1], maxr[n+2];       // max_left: 1 -> i, max_right: i+1 -> n
    long long cur = a[1];
    maxl[1] = a[1];
    for(int i=2; i <= n; ++i){
        cur = max(a[i], cur+a[i]);
        maxl[i] = max(maxl[i-1], cur);
    }
    cur = a[n];
    maxr[n] = a[n];
    for(int i=n-1; i >= 1; --i){
        cur = max(a[i], cur +a[i]);
        maxr[i] = max(maxr[i+1], cur);
    }
    long long res = -1e18;
    for(int i=1; i<n; ++i)
    res = max(res, maxl[i] + maxr[i+1]);
    cout << res;
}
