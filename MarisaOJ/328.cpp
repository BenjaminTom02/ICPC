#include <bits/stdc++.h>
using namespace std;
using ll =long long;

int main(){
    ios::sync_with_stdio(false);cin.tie(nullptr);
    int n; cin >> n;
    vector<int> thutu(n), a(n), b(n);                      // luu thu tu dong chai, thoi gian do va ban
    for(int i=0; i < n; ++i){
        cin >> a[i] >> b[i];
        thutu[i] = i;
    }
    ll res = 1e18;
    do{
        ll aa = 0, bb = 0;                                // thoi gian cua may do thuoc va may dan nhan
        for(int i=0; i < n; ++i){
            int id = thutu[i];
            aa += a[id];
            bb = max(bb, aa) + b[id];                     // may 1 lam xong, thi may 2 ms dc lam
        }
        res = min(res, bb);
    } while(next_permutation(thutu.begin(), thutu.end()));
    cout << res;
}
