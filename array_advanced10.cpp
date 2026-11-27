#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int MOD = 1e9 + 7;
const int MAX = 1e7+5;    
typedef pair<int, int> pii;
typedef pair<int, pair<int, int>> piii;

bool c[MAX], d[MAX];
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n, m; cin >> n >> m;
	int a[n], b[m];
	for(int i = 0; i < n; ++i){
		cin >> a[i];
		c[a[i]] = 1;
	}
	for(int i = 0; i < m; ++i){
		cin >> b[i];
		d[b[i]] = 1;
	}
    for(int i = 0; i < MAX; ++i)
	if(c[i] && d[i]) cout << i << " ";
	cout << endl;
	for(int i = 0; i < MAX; ++i)
	if(c[i] || d[i]) cout << i << " ";
}