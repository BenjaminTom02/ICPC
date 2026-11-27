#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
//const int MOD = 1e9 + 7;
const int MAX = 1e9;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n; cin >> n;
    set<char> se;
    for(int i = 0; i < n; ++i){
        char x; cin >> x;
        se.insert(x);
    }
    cout << se.size() << endl;
    for(char c : se) cout << c << " ";
    cout << endl;
    for(auto it = se.rbegin(); it != se.rend(); ++it)
    cout << *it << " ";
}