#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int MOD = 1e9 + 7;
const int MAX = 1000005;   
typedef pair<int, int> pii;
typedef pair<int, pair<int, int>> piii;

int main(){
    short n; cin >> n;
    short a[n];
    for(int i = 1;i <=n; ++i) cin >> a[i];
    for(int i =1; i<=n; ++i){
        short res = -1;
        for(int j =i-1; j >= 1;--j){
            if(a[j] > a[i]){
                res = j;
                break;
            }
        }
        cout << res << endl;
    }
}
