#include<bits/stdc++.h>
using namespace std;
using ll = long long;

// hai cay nam <= k
int main(){
    int n; ll k; cin >> n >> k;
    ll a[n];
    for(int i = 0; i < n; ++i) cin >> a[i];
    sort(a, a+n);
    int l = 0, ans = 0;
    for(int i = 0; i < n; ++i){
        if(a[i] - a[l] > k) ++l;
        ans = max(ans, (i-l+1));
    }
    cout << ans;
}