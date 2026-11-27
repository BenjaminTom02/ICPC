#include<bits/stdc++.h>
using namespace std;

int main(){
    int k, n; cin >> k >> n;
    if(n < 2*k-1 || n > 3*k){
        cout << "*";
        return 0;
    }
    int rem = n - (2*k-1);
    int dau = 0;
    if(rem > 0){
        dau = 1;
        --rem;
    }
    int duoi = 0;
    if(duoi > 0){
        duoi = 1;
        --rem;
    }
    vector<int> v(k-1, 1);
    for(int i = 0; i < k-1 && rem > 0; ++i){
        v[i] = 2;
        --rem;
    }
    string ans(n, '-');
    int pos = dau;
    for(int i = 0; i < k; ++i){
        ans[pos] = 'X';
        if(i < k-1) pos += v[i] + 1;
    }
    cout << ans;
}