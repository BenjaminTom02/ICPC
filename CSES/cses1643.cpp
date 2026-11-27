#include<bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    int n; cin >> n;
    ll a[n], pre[n+1] = {0};
    for(int i = 1; i <= n; ++i){
        cin >> a[i];
        pre[i] = pre[i-1] + a[i];
    }
    ll mini = 0, ans = -1e18;
    for(int i = 1; i <= n; ++i){
        ans = max(ans, pre[i] - mini);
        mini = min(mini, pre[i]);
    }
    cout << ans;
}