#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

int main() {
    ios::sync_with_stdio(false);cin.tie(NULL);
    int t; cin >> t;
    while(t--){
        int n; cin >> n;
        int a[n];
        for(int i = 0; i < n; ++i) cin >> a[i];
        int maxx = 0, dem = 0;
        for(int i = 0; i < n; ++i){
            maxx = max(maxx, a[i]);
            if(a[i] == maxx) ++dem;
        }
        cout << n-dem << endl;
    }
}