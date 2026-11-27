#include<bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    ll k, n, w; cin >> k >> n >> w;
    int sum = 0;
    for(int i = 1; i <= w; ++i) sum = sum + k*i;
    cout << max(0LL, sum-n);
}