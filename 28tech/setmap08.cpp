#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
//const int MOD = 1e9 + 7;
const int MAX = 1e9;    

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n; cin >> n;
    set<int> ms;           // multiset chua cac phan tu trung lap va sap xep tang dan
    for(int i = 0; i < n; ++i){
        int x; cin >> x;
        ms.insert(x);
    }
    int q; cin >> q;
    while(q--){
        int type; cin >> type;
        if(type == 1){
            int x; cin >> x;
            ms.insert(x);
        }
        else if(type == 2){
            int x; cin >> x;
            ms.erase(x);
        }
        else if(type == 3){
            if(!ms.empty()) cout << *ms.begin() << endl;
    }
        else if(type == 4){
            if(!ms.empty()) cout << *ms.rbegin() << endl;
        }
    }
}