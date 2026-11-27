#include <bits/stdc++.h>
using namespace std;

// truy van bac thang -> prefix sum
long long a[100005], pre1[100005], pre2[100005];
int main(){
    ios::sync_with_stdio(false);cin.tie(nullptr);
    int n, q; cin >> n>>q;
    for(int i =1; i <= n; ++i){
        cin >> a[i];
        pre1[i] = pre1[i-1] + a[i];                                         // tong tu a[1] -> a[i]
        pre2[i] = pre2[i-1] + i*a[i];                                       // tong tu a[1] -> a[i], moi so nhan voi pos cua no
    }
    while(q--){
        int l ,r; cin >> l >> r;
        long long sum = pre2[r] - pre2[l-1] - 1ll*(l-1)*(pre1[r]-pre1[l-1]);    
        cout << sum << endl;
    }
}
