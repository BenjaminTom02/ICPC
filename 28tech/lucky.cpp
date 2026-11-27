#include<bits/stdc++.h>
using ll = long long;
using namespace std;

int main(){
    long n; ll k; cin >> n >> k;
    ll a[n];
    unordered_map<ll, long> f;
    for(int i = 0; i < n; ++i){
        cin >> a[i];
        f[a[i]]++;
    } 
    ll d = 0;
    for(int i = 0; i < n; ++i){
        ll t1 = k-a[i];
        ll t2 = -k-a[i];
        if(t1 == t2){
            if(f.count(t1)){
                d += f[t1];
                if(a[i] == t1) --d;
            }
        } else{
            if(f.count(t1)){
                d += f[t1];
                if(a[i] == t1) --d;
            }
        }
        if(f.count(t2)){
            d += f[t2];
            if(a[i] == t2) --d;
        }
    }
    cout << d/2;
}