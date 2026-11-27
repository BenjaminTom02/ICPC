#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int MOD = 1e9 + 7;
const int MAX = 1e7+5;   
typedef pair<int, int> pii;
typedef pair<int, pair<int, int>> piii;

ll ucln(ll a, ll b){
	if(b == 0) return a;
	return ucln(b, a%b);
}

ll bcnn(ll a, ll b){
	return a / ucln(a, b) * b;
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	ll a, b; cin >> a >> b;
    cout << ucln(a, b) << " " << bcnn(a, b);
}
