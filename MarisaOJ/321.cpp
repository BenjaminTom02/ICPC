#include <bits/stdc++.h>
using namespace std;
using ll = long long;

// ap dung khoang cach Manhattan
int main(){
    ios::sync_with_stdio(false);cin.tie(nullptr);
    int n; cin >> n;
    ll a[n], b[n];
    for(int i=0; i < n; ++i) cin >> a[i] >> b[i];
    sort(a, a+n);
    sort(b, b+n);
    ll ax = a[n/2], ay = b[n/2];
    ll sum =0;
    for(int i=0; i<n; ++i)
    sum += llabs(a[i] - ax) + llabs(b[i] - ay);
    cout << sum;
}
