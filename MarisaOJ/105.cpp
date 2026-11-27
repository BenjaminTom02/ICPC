#include <bits/stdc++.h>
using ll =long long;
using namespace std;
const int MAX = 1e6+5;
unordered_map<int, int> freq;

int is(int x, vector<int>& factor){              // 2 số có mũ chẵn sau khi phan tich, nhân lại -> so chinh phuong
    int res=1;
    while(x > 1){
        int p = factor[x], dem=0;
        while(x % p==0){
            x /=p;
            ++dem;
        }
        if(dem%2 != 0) res *= p;                 // 2 so có cùng dạng chuẩn, nhân lại -> so chinh phuong
    }
    return res;
}

int main(){
    ios::sync_with_stdio(false);cin.tie(nullptr);
    int n, maxx = 0; cin >> n;
    int a[n];
    for(int i=0; i < n; ++i){
        cin >> a[i];
        maxx = max(maxx, a[i]);
    }
    vector<int> factor(maxx+1);                   // sang ngto
    iota(factor.begin(), factor.end(), 0);
    for(int i=2; i*i <= maxx; ++i){
        if(factor[i]==i){
            for(int j=i*i; j<= maxx; j+=i)
            if(factor[j]==j) factor[j] = i;
        }
    }
    for(int x : a){
        int m = is(x, factor);
        freq[m]++;
    }
    ll ans =0;
    for(auto [_, f] : freq)
    ans += 1ll*f*(f-1)/2;
    cout << ans;
}
/*
a = 18 = 2^1 + 3^2 -> dạng chuẩn là 2 vì mũ lẻ
b = 50 = 2^1 + 5^2 -> dạng chuẩn là 2 vì mũ lẻ
nhân lại: 18*50 = 900 -> số chính phương
*/