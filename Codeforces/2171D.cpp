#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int MOD = 1e9 + 7;
const int MAX = 1000005;   
typedef pair<int, int> pii;
typedef pair<int, pair<int, int>> piii;

int main(){
	int t; cin >> t;
    while(t--){
        int n; cin >> n;
        int a[n];
        for(int i =0; i < n; ++i) cin >> a[i];
        int p[n], s[n];
        p[0] = a[0];
        for(int i =1; i <n; ++i) p[i] = min(p[i-1], a[i]);
        s[n-1] = a[n-1];
        for(int i =n-2; i >= 0; --i) s[i] = max(s[i+1], a[i]);
        bool is= true;
        for(int i =0; i<n-1; ++i){
            if(p[i] > s[i+1]){
                is = false; break;
            }
        }
        cout << (is ? "yes\n" : "no\n");
    }
}
