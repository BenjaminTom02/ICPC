#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, d = 0; cin >> n;
    int a[n];
    for(int i = 0; i < n; ++i) cin >> a[i];
    sort(a, a+n);
    int is = a[1]-a[0];
    for(int i = 0; i < n-1; ++i){
        if(a[i+1] - a[i] < is) is = a[i+1]-a[i];
    }
    cout << is;
}
