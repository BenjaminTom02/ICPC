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
	vector<ll> a(n);
    for(int i = 0; i < n; ++i) cin >> a[i];
    int l = -1, r = -1;
    for (int i = 0; i+1 < n; ++i) {
        if (a[i] > a[i+1]) {
            l = i;
            break;
        }
    }
    if(l == -1) return cout << "28tech", 0;
    for (int i = n-1; i > 0; --i) {
        if (a[i] < a[i-1]) {
            r = i;
            break;
        }
    }
    reverse(a.begin()+l, a.begin()+r+1);
    bool is = true;
    for (int i = 0; i + 1 < n; ++i) {
        if (a[i] > a[i+1]) {
            is = false;
            break;
        }
    }
    cout << (is ?"28tech" : "29tech");
}
