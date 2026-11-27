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
        int a[n], b[n];
        for(int i =0; i < n; ++i) cin >> a[i];
        for(int i = 0; i <n; ++i) cin >> b[i];
        int is = 0;
        for(int j = 30; j >=0 && !is; --j){
            int dem = 0, cuoi = -1;
            for(int i =0; i <n; ++i){
            int ai = (a[i]>>j)&1;
            int bi = (b[i] >>j) &1;
            if(ai != bi){
                ++dem;
                cuoi = i;
            }
        }
        if(dem ==0 || dem%2==0) continue;
        if((cuoi+1) %2!=0) cout << "ajisai\n";
        else cout << "mai\n";
        is = 1;
        } 
        if(!is) cout << "tie\n";
    }
}
