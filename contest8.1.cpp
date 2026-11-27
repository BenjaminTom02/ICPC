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
	int a[n];
	for(int i = 0; i < n; ++i) cin >> a[i];
	bool b[n+2] = {0};
    for(int i = 0; i < n; ++i){
        if(a[i] >= 1 && a[i] <= n+1)
        b[a[i]] = true;
    }
    for(int i = 1; i <= n+1; ++i){
        if(!b[i]){
            cout << i;
            break;
        }
    }
}
