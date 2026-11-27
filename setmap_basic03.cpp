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
    char c;
    for(int i = 0; i < n; ++i){
        cin >> c;
        se.insert(c);
    }
    cout << se.size() << endl;
    auto it1 = se.begin();
    auto it2 = next(it1);
    auto it3 = se.rbegin();
    auto it4 = next(it3);
    cout << *it3 << " " << *it1 << " " << *it4 << " " << *it2 << endl;
}