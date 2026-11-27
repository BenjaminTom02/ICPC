#include<bits/stdc++.h>
using namespace std;
using ll = long long;
const int INF = 1e9;

int main(){
    ios_base::sync_with_stdio(false); cin.tie(NULL);
    int n, q; cin >> n >> q;
    vector<int> row(n+2, 0), col(n+2, 0);
    auto it1 = [&](int i){
        if(i < 1 || i > n) return -1;
        return (i + row[i]) % 2;
    };
    auto it2 = [&](int j){
        if(j < 1 || j > n) return -1;
        return (j + col[j]) % 2;
    };
    ll diff1 = 0, diff2 = 0;
    for(int i = 1; i < n; ++i){
        if(it1(i) != it1(i+1)) ++diff1;
        if(it2(i) != it2(i+1)) ++diff2;
    }
    while(q--){
        string s; int id; cin >> s >> id;
        if(s == "ROW"){
            if(id > 1 && it1(id-1) != it1(id)) --diff1;
            if(id < n && it1(id) != it1(id+1)) --diff1;
            row[id] ^= 1;
            if(id > 1 && it1(id-1) != it1(id)) ++diff1;
            if(id < n && it1(id) != it1(id+1)) ++diff1;
        } else{
            if(id > 1 && it2(id-1) != it2(id)) --diff2;
            if(id < n && it2(id) != it2(id+1)) --diff2;
            col[id] ^= 1;
            if(id > 1 && it2(id-1) != it2(id)) ++diff2;
            if(id < n && it2(id) != it2(id+1)) ++diff2;
        }
        cout << 1ll * (diff1+1) * (diff2+1) << endl;
    }
}
