#include<bits/stdc++.h>
using namespace std;

int main(){
    int n, m; cin >> n >> m;
    multiset<int> ve;
    for (int i = 0; i < n; i++) {
        int h; cin >> h;
        ve.insert(h);
    }
    for(int i = 0; i < m; ++i){
        int t; cin >> t;
        auto it = ve.upper_bound(t);
        if(it == ve.begin()) cout << "-1\n";
        else {
            --it;
            cout << *it << endl;
            ve.erase(it);
        }
    }
}