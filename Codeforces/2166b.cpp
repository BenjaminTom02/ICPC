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
        ll a, b, n; cin >> a >> b >> n;
        if(n <= (a/b) || a==b) cout << "1\n";
        else cout << "2\n";
    }
}
