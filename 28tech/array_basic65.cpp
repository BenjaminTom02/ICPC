#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int MOD = 1e9 + 7;
const int MAX = 1e6+5;

ll tri[MAX];
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    tri[1] = 0;
    tri[2] = 1;
    tri[3] = 1;
    for(int i = 4; i < MAX; ++i)
    tri[i] = (tri[i-1] + tri[i-2] + tri[i-3])%MOD;
    int t; cin >> t;
    while(t--){
        int n; cin >> n;
        cout << tri[n] << endl;
    }
}