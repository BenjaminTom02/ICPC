#include<bits/stdc++.h>
using namespace std;
using ll = long long;   

// so luong cua so co d chu so = 9.10^d-1
// tong chu so = 9.(10^d-1).d

int main(){
    int q; cin >> q;
    while(q--){
        ll k; cin >> k;
        ll len = 1, cnt = 9, dau = 1;
        while(k > len*cnt){
            k -= len*cnt;
            ++len;
            cnt *= 10;
            dau *= 10;
        }
        ll id = (k-1)/len;
        ll num = dau+id;
        ll pos = (k-1)%len;
        string s = to_string(num);
        cout << s[pos] << endl;
    }
}