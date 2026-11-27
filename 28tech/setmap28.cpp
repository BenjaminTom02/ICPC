#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
//const int MOD = 1e9 + 7;
const int MAX = 1e9;    

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n; cin >> n;
    char a[n];
    for(int i = 0; i < n; ++i) cin >> a[i];
    map<char, int> freq;
    for(char c : a) freq[c]++;
    int maxx = 0;
    for(auto [c, dem] : freq)
    maxx = max(maxx, dem);
    cout << maxx << endl;
    for(auto [c, dem] : freq)
    if(dem == maxx) cout << c << " ";
}