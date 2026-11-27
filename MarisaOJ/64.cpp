#include <bits/stdc++.h>
using namespace std;

// trong choi tren mang -> prefix sum
int main(){
    ios::sync_with_stdio(false);cin.tie(nullptr);
    int n; cin >> n;
    int a[n];
    long long sum = 0, prefix = 0, maxx = 0;
    for(int i=0; i < n; ++i){
        cin >> a[i];
        sum += a[i];
    } 
    for(int i=0; i <n; ++i){
        prefix += a[i];
        long long pov = abs(sum - 2*prefix);       // s1 = -prefix + suffix, s2 = prefix - suffix
        maxx = max(maxx, pov);
    }
    cout << maxx;
}
