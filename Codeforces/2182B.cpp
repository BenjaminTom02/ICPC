#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int MOD = 998244353;
const int MAX = 1000005;   

int main(){
    //freopen("input.txt", "r", stdin);
    //freopen("output.txt", "w", stdout);
    int t; cin >> t;
    while(t--){
        int a, b, lop = 0; cin >> a >> b;
        ll s1 = 0, s2 = 0;
        for(int i = 0;; ++i){
            ll cur = (ll)pow(2, i);
            if(i % 2 == 0) s1 += cur;
            else s2 += cur;
            if((a >= s1 && b >= s2) || (a >= s2 && b >= s1)) lop = i+1;
            else break;
        }
        cout << lop << endl;
    }
}
