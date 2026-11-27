#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int MOD = 1e9 + 7;
const int MAX = 1e9+5;

int main(){
	int n, is = 1; cin >> n;
    ll a[n];
    for(int i = 0; i < n; ++i) cin >> a[i];
    for(int i = 1; i < n; ++i){
        if(a[i] <= a[i-1]){
            is = 0;
            break;
        }
    }
    cout << (is ? "YES\n" : "NO\n");
}