#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
//const int MOD = 1e9 + 7;
const int MAX = 1e9;    

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n; cin >> n;
    map<char,int> freq;
    for(int i = 0; i < n; ++i){
        char c; cin >> c;
        freq[c]++;
    }
    auto minn = freq.begin();
    cout << minn->first << " " << minn->second << endl;
    auto maxx = prev(freq.end());
    cout << maxx->first << " " << maxx->second << endl;
    for (auto [ch, count] : freq)
    cout << ch << " " << count << "\n";
    cout << "\n";
    for (auto it = freq.rbegin(); it != freq.rend(); ++it)
    cout << it->first << " " << it->second << "\n";
}