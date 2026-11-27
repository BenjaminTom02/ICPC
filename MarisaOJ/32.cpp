#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    int n, q; cin >> n>>q;
    vector<int> a(n);
    for(int i=0; i<n; ++i) cin >> a[i];
    while(q--){
        int i, x; cin >>i>>x;
        a.insert(a.begin() + i - 1, x);    // i-1: den dung vi tri i bat dau tu 1
        for(ll j = 0; j <a.size(); j++)
            cout << a[j] << " ";
        cout << endl;
    }
}
// marisaoj