#include<bits/stdc++.h>
using namespace std;
using ll = long long;
const int MAX = 1e6+5;

int diff[MAX];
int main(){
    ios_base::sync_with_stdio(false); cin.tie(NULL);
    int n, d; cin >> n >> d;
    for(int i = 0; i < n; ++i){
        int s, t; cin >> s >> t;
        if(s <= t-d){
            diff[s] += 1;
            diff[t-d+1] -= 1;
        }
    }
    ll total = 0, cur = 0;
    for(int i = 1; i < MAX; ++i){
        cur += diff[i];
        if(cur >= 2){
            ll num = (ll)(cur * (cur-1)/2);
            total += num;
        }
    }
    cout << total;
}