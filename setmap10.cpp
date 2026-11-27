#include<iostream>
#include<cmath>
#include<set>

using ll = long long;
using namespace std;

int main(){
    int n, m; cin >> n >> m;
    ll a[n], b[m];
    for(int i = 0; i < n; ++i) cin >> a[i];
    for(int i = 0; i < m; ++i) cin >> b[i];
    set<int> se;
    for(int i = 0; i < m; ++i) se.insert(b[i]);
    for(int i = 0; i < n; ++i){
        if(se.find(a[i]) != se.end()){
            cout << a[i] << " ";
            se.erase(a[i]);
        }
    }
}