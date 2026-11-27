#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int MOD = 1e9 + 7;
const int MAX = 1e6+5;

int cnt[MAX + 1];
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    short t; cin >> t;
    while(t--){
        int n; cin >> n;
        int a[n];
        for (int i = 0; i <= MAX; i++) cnt[i] = 0;
        for(int i = 0; i < n; ++i){
            cin >> a[i];
            cnt[a[i]]++;
        }
        int le = 0;
        for(int i = 0; i <= MAX; ++i)
        if(cnt[i] % 2 != 0) ++le;
        if((n % 2 ==0 && le == 0) || (n % 2 ==1 && le == 1)) cout << "28tech\n"; else cout << "29tech\n";
    }
}