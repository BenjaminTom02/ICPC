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
	ll n, m; cin >> n;
    int maxx = -1e9, minn = 1e9;
	while(n != 0){
        m = n % 10;
		if(m > maxx) maxx = m;
		if(m < minn) minn = m;
		n /= 10;
	}
	cout << maxx << " " << minn;
}
