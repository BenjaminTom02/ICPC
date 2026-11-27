#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int MOD = 1e9 + 7;
const int MAX = 1000005;   
typedef pair<int, int> pii;
typedef pair<int, pair<int, int>> piii;

int main(){
	ios::sync_with_stdio(false);
    cin.tie(NULL);
    short a, b, c; cin >> a >> b >>c;
    vector<short> v = {a, b, c};
    sort(v.begin(), v.end(), greater<int>());
    cout << v[0] << v[1] << v[2];
}
