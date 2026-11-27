#include<bits/stdc++.h>
using namespace std;
using ll = long long;
typedef pair<ll, string> Num;
const int MAX = 300005;

int main(){
    ios_base::sync_with_stdio(false); cin.tie(NULL);
    int t; cin >> t;
    while(t--){
        int n; cin >> n;
        vector<int> a(n+1), b(n+1);
        for(int i = 1; i <= n; ++i){
            cin >> a[i];
            b[a[i]] = i % 2;
        }
        int l = 1, r = n;
        bool is = true;
        for(int i = 1; i <= n; ++i){
            int ll = l % 2, rr = r % 2;
            if(b[i] == ll) ++l;
            else if(b[i] == rr) --r;
            else{
                is = false;
                break;
            }
        }
        cout << (is ? "YES\n" : "NO\n");
    }
}
