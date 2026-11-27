#include<bits/stdc++.h>
using namespace std;
using ll = long long;
const int INF = 1e9;

int main(){
    ios_base::sync_with_stdio(false); cin.tie(NULL);
    int t; cin >> t;
    while(t--){
        int a, b, c; cin >> a >> b >> c;
        if(a == b || b == c || a == c){
            cout << "0\n";
        } else{
            vector<int> v = {a, b, c};
            sort(v.begin(), v.end());
            if(v[2] - v[1] < v[1] - v[0]) cout << v[2] - v[1] << endl;
            else cout << v[1] - v[0] << endl;
        }
    }
}
