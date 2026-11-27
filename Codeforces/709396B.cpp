#include<bits/stdc++.h>
using namespace std;
using ll = long long;
const int INF = 1e9;

int main(){
    ios_base::sync_with_stdio(false); cin.tie(NULL);
    vector<int> a(10), b(10);
    for(int i = 0; i < 6; ++i) cin >> a[i];
    for(int i = 0; i < 6; ++i) cin >> b[i];
    int dem = 0;
    for(int i = 0; i < 6; ++i){
        for(int j = 0; j < 6; ++j){
            if(a[i] > b[j]) ++dem;
        }
    }
    int div = __gcd(dem, 36);
    cout << dem / div << "/" << 36 / div << endl;
}
