#include <bits/stdc++.h>
using namespace std;

// a[l] + a[l+1] +...+ a[r] / r-l+1 = k -> k*(r-l+1) = 
int main(){
    ios::sync_with_stdio(false);cin.tie(nullptr);
    int n, k; cin >> n >> k;
    int a[n];
    for(int i=0; i < n; ++i){
        cin >> a[i];
        a[i] -= k;                      // b[i] = a[i]-k
    }
    unordered_map<long long, int> freq;
    freq[0] = 1;
    long long psum =0, res =0;
    for(int i=0; i < n; ++i){
        psum += a[i];                    // prefix sum
        res += freq[psum];               // neu psum tung xuat hien -> co doan con tong=0
        freq[psum]++;                    
    }
    cout << res;
}
