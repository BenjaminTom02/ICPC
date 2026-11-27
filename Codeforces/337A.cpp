#include<bits/stdc++.h>
using namespace std;

int main(){
    short n, m; 
    cin >> n >> m;
    vector<int> a(m);
    for(int i = 0; i < m; ++i) cin >> a[i];
    sort(a.begin(), a.end());
    int mi = INT_MAX;
    for (int i = 0; i <= m - n; ++i){
        int di = a[i + n - 1] - a[i];
        if (di < mi) {
            mi = di;
        }
    }
    cout << mi;
}
