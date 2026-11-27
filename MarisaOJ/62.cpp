#include <bits/stdc++.h>
using namespace std;

// mang con chia het cho d -> prefix sum + modulo
int main(){
    ios::sync_with_stdio(false);cin.tie(nullptr);
    int n, d; cin >>n>> d;
    long long a[n];
    for(int i=0; i < n; ++i) cin >> a[i];
    unordered_map<int, int> freq;
    freq[0] = 1;                          // mang con bat dauf tu dauf
    long long ans =0, sum =0;
    for(int i=0; i < n; ++i){
        sum += a[i];
        int mod = ((sum%d) + d)%d;        // dam bao mod luon duong
        ans += freq[mod];
        ++freq[mod];
    }
    cout << ans;
}
