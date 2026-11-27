#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int MOD = 1e9 + 7;
const int MAX = 1e6+5;   
typedef pair<int, int> pii;
typedef pair<int, pair<int, int>> piii;

int dem[MAX] = {0};

int main(){
	ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n, k; cin >> n >> k;
    int a[n];
    for(int i =0; i < n; ++i) cin >> a[i];
    sort(a, a+n);
    ll ans = 0;
    for(int i = 0; i < n; ++i){
        int tmp = k - a[i];
        if(tmp >= 0){
            ans += dem[tmp];
            dem[a[i]]++;
        }
    }
    cout << ans;
}
