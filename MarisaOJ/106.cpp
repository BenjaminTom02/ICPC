#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;
const int N = 1e6 + 1;

int dem[N];
int prefix[N];
int main(){
    ios::sync_with_stdio(false);cin.tie(nullptr);
    for(int i=1; i<N; ++i)
    for(int j=i; j<N; j+=i) dem[j]++;             // dem boi so cua i
    for(int i=1; i<N; ++i)
    prefix[i] = prefix[i-1]+dem[i];
    int q; cin>> q;
    while(q--){
        int l, r,s=0; cin >> l >> r;
        cout << prefix[r]-prefix[l-1] <<endl;
    }    
}
