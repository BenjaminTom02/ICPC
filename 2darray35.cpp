#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int MOD = 1e9 + 7;
const int MAX = 1000005;   
typedef pair<int, int> pii;
typedef pair<int, pair<int, int>> piii;

int main(){
	int n, m; cin >> n >> m;
    int a[n][m], b[n][m];
    for(int i = 0; i <n; ++i)
    for(int j =0; j <m; ++j) cin >> a[i][j];
    for(int i =0; i <n; ++i)
    for(int j =0; j <m; ++j) cin >> b[i][j];
    for(int i =0; i <n; ++i){
        for(int j=0; j <m; ++j){
            cout << a[i][j] * b[i][j] << " ";
        }
        cout << endl;
    }
}
