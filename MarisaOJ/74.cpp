#include <bits/stdc++.h>
using namespace std;

// pha thuoc
int main(){
    ios::sync_with_stdio(false);cin.tie(nullptr);
    int n, k; cin >> n >> k;
    int a[n];
    for(int i=0; i <n; ++i) cin >> a[i];
    sort(a, a+n);
    int d =0, l = 0, r = n-1;
    while(l <= r){
        if(a[l] + a[r] <= k){
            l++;
            r--;
        }
        else r--;
        ++d;
    }
    cout << d;
}
