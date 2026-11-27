#include <bits/stdc++.h>
using namespace std;

// tong day con co tong = x -> prefix sum + hashmap
int main(){
    ios::sync_with_stdio(false);cin.tie(nullptr);
    int n; long long x; cin >> n >> x;
    long long a[n];
    for(int i=0; i < n; ++i) cin >> a[i];
    unordered_map<long long, int> freq;
    freq[0] = 1;
    long long prefix = 0, ans = 0;
    for(int i=0; i < n; ++i){
        prefix += a[i];
        ans += freq[prefix-x];
        freq[prefix]++;
    }
    cout << ans;
}
