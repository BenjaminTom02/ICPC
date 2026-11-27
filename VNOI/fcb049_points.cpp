#include<bits/stdc++.h>

using namespace std;

int main(){
    long n, k; cin >> n >> k;
    long a[n];
    for(int i = 0; i < n; ++i) cin >> a[i];
    vector<int> is(n);
    for(int i = 0; i < k; ++i){
        int x; cin >> x;
        is[x-1] = 1;
    }
    for(int i = 0; i < n; ++i) cout << a[i]+k-is[i] << " ";
}