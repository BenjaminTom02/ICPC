#include <bits/stdc++.h>
using namespace std;

int n, k;
int a[100], nhom[100], sum[100];
int quaylui(int pos, int it){
    if(pos==n){
        for(int i=0; i<k; ++i){
            if(sum[i] != it) return 0;
        }
        return 1;
    }
    for(int i=0; i<k; ++i){
        if(sum[i] + a[pos] <= it){
            sum[i] += a[pos];
            nhom[pos] = i+1;
            if(quaylui(pos+1, it)) return 1;
            sum[i] -= a[pos];
        }
    }
    return 0;
}

int main(){
    ios::sync_with_stdio(false);cin.tie(nullptr);
    cin >>n>>k;
    int tong =0;
    for(int i=0; i < n; ++i){
        cin >> a[i];
        tong += a[i];
    }
    if(tong %k!=0){
        cout << "ze\n"; return 0;
    }
    int get =tong/k;
    if(quaylui(0, get)){
        for(int i=0; i<n; ++i) cout << nhom[i] << " ";
    } 
    else cout << "ze\n";
}
