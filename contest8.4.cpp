#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int MOD = 1e9 + 7;
const int MAX = 1e7+5;   
typedef pair<int, int> pii;
typedef pair<int, pair<int, int>> piii;

int main(){
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	int n; cin >> n;
	ll a[n];
    for(int i = 0; i < n; ++i) cin >> a[i];
    sort(a, a+n);
    ll mid = a[n/2], sum = 0;
    for(int i = 0; i < n; ++i) sum += llabs(a[i] - mid);
    cout << sum;
}
