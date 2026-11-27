#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int MOD = 1e9 + 7;
const int MAX = 1e6+5;

int main(){
	int n, m; cin >> n >> m;
    int a[n], b[m];
    for(int i = 0; i < n; ++i) cin >> a[i];
    for(int i = 0; i < m; ++i) cin >> b[i];
    bool present[MAX] = {false};
    for(int i : b) present[i] = true;
    for(int i =0; i < n; ++i)
    cout << (present[a[i]] ? "1 " : "0 ");
}