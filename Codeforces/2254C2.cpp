#include<bits/stdc++.h>
using namespace std;
using ll = long long;
const int INF = 1e9;

int main(){
    ios_base::sync_with_stdio(false); cin.tie(NULL);
    int t; cin >> t;
    while(t--){
        ll n, res = 0; cin >> n;
        string a, b; cin >> a >> b;
        vector<int> v1, v2, v3, v4;
        for(int i = 0; i < n; ++i){
            if(a[i] == '1'){
                if(i % 2 == 0) v1.push_back(i);
                else v2.push_back(i);
            }
            if(b[i] == '1'){
                if(i % 2 == 0) v3.push_back(i);
                else v4.push_back(i);
            }
        }
        if(v1.size() != v3.size() || v2.size() != v4.size()){
            cout << "-1\n";
            continue;
        }
        for(int i = 0; i < v1.size(); ++i) res += abs(v1[i] - v3[i])/2;
        for(int i = 0; i < v2.size(); ++i) res += abs(v2[i] - v4[i])/2;
        cout << res << endl;
    }
}
