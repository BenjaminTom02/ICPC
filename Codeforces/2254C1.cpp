#include<bits/stdc++.h>
using namespace std;
using ll = long long;
const int INF = 1e9;

int main(){
    ios_base::sync_with_stdio(false); cin.tie(NULL);
    int t; cin >> t;
    while(t--){
        int n; cin >> n;
        string a, b; cin >> a >> b;
        int d1 = 0, d2 = 0, d3 = 0, d4 = 0;
        for(int i = 0; i < n; ++i){
            if(a[i] == '1'){
                if(i % 2 == 0) ++d1;
                else ++d2;
            }
            if(b[i] == '1'){
                if(i % 2 == 0) ++d3;
                else ++d4;
            }
        }
        if(d1 == d3 && d2 == d4) cout << "YES\n"; else cout << "NO\n";
    }
}
