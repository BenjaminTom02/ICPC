#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int MOD = 1e9 + 7;
const int MAX = 1000005;   
typedef pair<int, int> pii;
typedef pair<int, pair<int, int>> piii;

// gia tri = (hang - 1) * n + cot, n la kich thuoc cua ma tran
int main(){
    short t; cin >> t;
    while(t--){
        short n; cin >> n;
        int maxx = 0;
        auto is = [&](int i, int j){
            return 1ll*(i-1)*n+j;
        };
        for(int i =1; i <= n; ++i){
            for(int j =1; j <= n; ++j){
                int curv = is(i, j);
                int curc = curv;
                if(i > 1) curc += is(i-1, j);
                if(i <n) curc += is(i+1, j);
                if(j > 1) curc += is(i, j-1);
                if(j < n) curc += is(i, j+1);
                if(curc > maxx) maxx = curc;
            }
        }
        cout << maxx << endl;
    }
}
