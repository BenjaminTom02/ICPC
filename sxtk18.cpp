#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int MOD = 1e9 + 7;
const int MAX = 55;   
typedef pair<int, int> pii;
typedef pair<int, pair<int, int>> piii;

int main(){
	ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n, k; cin >> n >> k;
    int a[n];
    for(int i = 0; i < n; ++i) cin >> a[i];
    sort(a, a+n);
    ll dem = 0;
    for(int i = 0; i < n-1; ++i){
        int pos = lower_bound(a+i+1, a+n, k-a[i]) - a - 1;   // begin, end, value
        if (pos > i) dem += (pos - i);
    }
    cout << dem;
}
