#include<bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    //freopen("input.txt", "r", stdin);
    //freopen("output.txt", "w", stdout);
    int t; cin >> t;
    while(t--){
        ll s, k, m; cin >> s >> k >> m;
        ll a = m/k;
        ll b = m%k, c;
        if(k >= s) c = s;
        else{
            if(a % 2 ==0) c = s;
            else c = k;
        }
        cout << max(0LL, c-b) << endl;     // a-b < 0 -> 0 else -> a-b
    }
}