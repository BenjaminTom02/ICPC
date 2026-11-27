#include<bits/stdc++.h>
using namespace std;
const int mod = 1e9+7;
using ll = long long;

int nt(int n){
    if(n < 2) return 0;
    for(int i =2; i <= sqrt(n); ++i)
    if(n% i==0) return 0;
    return 1;
}

int main(){
    ios::sync_with_stdio(false);cin.tie(nullptr); 
    int n; cin >> n;
    int cnt = 0, i =2;
    while(cnt < n){
        if(nt(i)){
            cout << i << " ";
            ++cnt;
        }
        ++i;
    }
}