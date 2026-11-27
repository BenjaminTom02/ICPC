#include<bits/stdc++.h>
using namespace std;
using ll = long long;

ll poww(ll a, ll b){
    ll res = 1;
    for(int i=0; i < b; ++i) res *=a;
    return res;
}

ll func(int n){
    int tmp = n, s = 0;
    while(tmp > 0){
        s += tmp%10;
        tmp /=10;
    }
    int last = s%10;
    ll um = 0;
    tmp = n;
    if(tmp==0) return poww(0, last);
    while(tmp > 0){
        int dem = tmp%10;
        um += poww(dem, last);
        tmp/=10;
    }
    return um;
}

int main(){
    int a, b;cin >> a >> b;
    for (int i = a; i <= b; i++) {
        cout << func(i) << " ";
    }
}