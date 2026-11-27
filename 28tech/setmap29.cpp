#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
//const int MOD = 1e9 + 7;
const int MAX = 1e9;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    set<char> se;
    int n; cin >> n;
    for(int i = 0; i < n; ++i){
        char c; cin >> c;
        if(isalpha(c)){
            c = tolower(c);
            se.insert(c);
        }
    }
    cout << se.size() << endl;
    for(auto s : se) cout << s << " ";
}