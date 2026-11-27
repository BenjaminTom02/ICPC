#include<bits/stdc++.h>
using namespace std;

int main(){
    int n, k, sum = 0, dem = 0; cin >> n >> k;
    while(n--){
        int x; cin >> x;
        sum += x;
        int need = min(8, sum);
        sum -= need;
        k -= need;
        ++dem;
        if(k <= 0) break;
    }
    if(k > 0) cout << "-1\n";
    else cout << dem << endl;
}