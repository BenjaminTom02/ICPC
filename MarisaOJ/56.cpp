#include <bits/stdc++.h>
using namespace std;

// xay mang
int n, m, q;
vector<tuple<int, int, int>> dk;
int ans= 0;

void quaylui(vector<int>& a, int pos){
    if(pos==n){                                  // day a co n phan tu
        for(auto [i, j, k] : dk)
        if(a[i-1]+a[j-1] != k) return;           // dieu kien ko thoa
        ++ans;
        return;
    }
    for(int i=1; i<=m; ++i){
        a[pos] = i;
        quaylui(a, pos+1);                       // quay lui, thu gia tri tiep theo
    }
}

int main(){
    ios::sync_with_stdio(false);cin.tie(nullptr);
    cin >>n>>m>>q;
    dk.resize(q);
    for(int i=0; i<q; ++i){
        int a, b, c; cin>>a>>b>>c;
        dk[i] = {a, b, c};
    }
    vector<int> a(n);
    quaylui(a, 0);
    cout << ans;
}
