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
    vector<pair<ll, ll>> a(n);
    for(int i = 0; i < n; ++i)
    cin >> a[i].first >> a[i].second;
    sort(a.begin(), a.end(), [](auto &x, auto &y) {
        return x.second < y.second;
    });
    ll dem = 0, end = -1e18;
    for(auto &[l, r] : a){
        if(l >= end){
            ++dem;
            end = r;
        }
    }
    cout << n-dem;
}
