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
    for(int i = 0; i < n; ++i) cin >> v[i];
    sort(v.begin(), v.end());
    for(auto it = v.begin(); it != v.end(); ++it)
    cout << *it << " ";
    cout << "\n";
    sort(v.begin(), v.end(), greater<int>());
    for(auto it = v.begin(); it != v.end(); ++it)
    cout << *it << " ";
}