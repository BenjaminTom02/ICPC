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
	ll n; cin >> n;
    if(n == 0) return cout << 0, 0;
    string s = "0123456789ABCDEFGHIJKLMNOPQR";
    string ans;
    while(n != 0){
        int m = n%28;
        ans += s[m];
        n/=28;
    }
    reverse(ans.begin(), ans.end());
    cout << ans;
}
