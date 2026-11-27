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
        ll a[n], b[n];
        for(int i =0; i <n; ++i) cin >> a[i];
        for(int i = 0; i < n; ++i) cin >>b[i];
        int dem = 0, cuoi = -1;
        for(int i = 0; i < n; ++i){
            if(a[i] != b[i]){
                ++dem;
                cuoi = i;
            }
        }
        if(dem%2==0) cout << "tie\n";
        else{
            if(cuoi%2==0) cout << "ajisai\n";
            else cout << "mai\n";
        }
    }
}
