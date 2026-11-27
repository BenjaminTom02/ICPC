#include<bits/stdc++.h>
using namespace std;
using ll = long long;
typedef pair<ll, string> Num;

int main(){
    ios_base::sync_with_stdio(false); cin.tie(NULL);
    int t; cin >> t;
    while(t--){
        int n; char c; cin >> n >> c;
        string s; cin >> s;
        int ans = 0;
        for(int i = 0; i <= n/2-1; ++i){
            int a = s[i], b = s[n-1-i];
            if(a == b) ans += 0;
            else{
                if(a == c || b == c) ans += 1;
                else ans += 2;
            }
        }
        cout << ans << endl;
    }
}
