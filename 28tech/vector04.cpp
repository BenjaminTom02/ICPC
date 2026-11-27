#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
//const int MOD = 1e9 + 7;
const int MAX = 1e9;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n; cin >> n;
    vector<int> v(n);
    for (int i = 0; i < n; ++i) cin >> v[i];
    int l, r; cin >> l >> r;
    for (auto it = v.begin()+l; it <= v.begin()+r; ++it)
        cout << *it << " ";
    cout << "\n";
    for (auto it = v.begin()+r; it >= v.begin()+l; --it)
        cout << *it << " ";
}