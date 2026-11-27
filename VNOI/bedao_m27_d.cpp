#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int MOD = 1e9 + 7;
const int MAX = 1000005;   
typedef pair<int, int> pii;
typedef pair<int, pair<int, int>> piii;

ll tinh1(int u, int v, vector<int> &dau, vector<int> &cuoi, vector<int> &id, vector<ll> &pre){
    if(u > v) return 0;
    int i1 = id[u], i2 = id[v];
    if(i1 ==i2){
        int l = v-u+1;
        return 1ll*l*(l+1)/2;
    }
    ll ans = 0, r = cuoi[i1], l = dau[i2], len1 = r-u+1;
    ans += 1ll* len1*(len1+1)/2;
    int len2 = v-l+1;
    ans += 1ll*len2*(len2+1)/2;
    if(i2 >i1+1) ans += pre[i2] -pre[i1+1];
    return ans;
}

ll tinh2(int l, int r, int x, vector<int> &dau, vector<int> &cuoi, vector<int> &id, vector<ll> &pre){
    ll a = tinh1(l, x, dau,cuoi, id, pre);
    ll b = tinh1(x, r,dau, cuoi, id, pre);
    return max(a, b);
}

// bi tle mat 1 test cay vl ra
int main(){
    int n,q; cin >> n >> q;
    vector<ll> a(n+1);
    for(int i=1; i <=n; ++i) cin >> a[i];
    vector<int> dau, cuoi, id(n+1);
    int i =1;
    while(i <= n){
        int j=i;
        while(j <n && a[j] <= a[j+1]) ++j;
        dau.push_back(i);
        cuoi.push_back(j);
        for(int k =i; k <=j; ++k)
        id[k] =dau.size()-1;
        i= j+1;
    }
    int m = dau.size();
    vector<ll> pre(m+1, 0);
    for(int i =0; i <m; ++i){
        int l = cuoi[i] - dau[i]+1;
        ll gt = 1ll*l *(l+1)/2;
        pre[i+1] = pre[i]+gt;
    }
    while(q--){
        int l, r; cin >>l>>r;
        int a= l, b = r, x = r;
        while(a <= b){
            int mid = (a+b)/2;
            ll cl = tinh1(l, mid, dau, cuoi, id, pre);
            ll cr = tinh1(mid, r, dau, cuoi, id, pre);
            if(cl >= cr){
                x = mid;
                b = mid-1;
            } else a = mid+1;
        }
        ll ans = tinh2(l, r, x, dau, cuoi, id, pre);
        if(x > l){
            ll cans = tinh2(l, r, x-1, dau, cuoi, id, pre);
            if(cans < ans) ans =cans;
        }
        cout << ans << endl;
    }
}
