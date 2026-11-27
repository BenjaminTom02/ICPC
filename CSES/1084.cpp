#include<bits/stdc++.h>
using namespace std;
using ll = long long;

// two pointer
int main(){
    int n, m; ll k; cin >> n >> m >> k;
    ll a[n], b[m];
    for(int i = 0; i < n; ++i) cin >> a[i];
    for(int i = 0; i < m; ++i) cin >> b[i];
    sort(a, a+n);
    sort(b, b+m);
    int i = 0, j = 0, dem = 0;
    while(i < n && j < m){
        if(b[j] >= a[i]-k && b[j] <= a[i]+k){
            dem++;
            i++;
            j++;
        }
        else if(b[j] < a[i]-k) ++j;
        else ++i;
    }
    cout << dem << endl;
}