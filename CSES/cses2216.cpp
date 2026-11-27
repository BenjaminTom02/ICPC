#include<bits/stdc++.h>
using namespace std;
using ll = long long;
const int INF = 1e9;

int main(){
    ios_base::sync_with_stdio(false); cin.tie(NULL);
    int n; cin >> n;
    int pos[n];
    for(int i = 0; i < n; ++i){
        int x; cin >> x;
        pos[x] = i;
    }
    int dem = 1;
    for(int i = 2; i <= n; ++i){
        if(pos[i] < pos[i-1]) ++dem;
    }
    cout << dem;
}
