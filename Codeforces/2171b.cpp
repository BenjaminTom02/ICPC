#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int MOD = 1e9 + 7;
const int MAX = 1000005;   
typedef pair<int, int> pii;
typedef pair<int, pair<int, int>> piii;

int main(){
	int t; cin >> t;
    while(t--){
        int n; cin >> n;
        ll a[n];
        for(int i =0; i<n; ++i) cin >> a[i];
        ll res;
        bool l = (a[0] == -1);
        bool r = (a[n-1] == -1);
        if(l || r) res = 0;
        else res =abs(a[n-1] - a[0]);
        ll b[n];
        for(int i = 0; i < n; i++) b[i] = a[i];
        if(l && r){
            b[0] = 0;
            b[n-1] = 0;
        } else if(l) b[0] = b[n-1];
        else if(r) b[n-1] = b[0];
        for(int i =0; i <n; ++i)
        if(b[i] == -1) b[i] = 0;
        cout << res << endl;
        for(int i = 0; i < n; ++i){
            if(i) cout << " ";
            cout << b[i];
        }
        cout << endl;
    }
}
