#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
//const int MOD = 1e9 + 7;
const int MAX = 1e9;    

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n; cin >> n;
    vector<int> a(n);
    unordered_map<int, int> freq;
    vector<int> tt;
    for(int i = 0; i < n; ++i){
        cin >> a[i];
        if(freq[a[i]] == 0) tt.push_back(a[i]);
        freq[a[i]]++;
    }
    for(int x : tt) cout << x << " " << freq[x] << endl;
}