#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int MOD = 1e9 + 7;
const int MAX = 1e7+5;

int dem[MAX];
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n; cin >> n;
    int a[n];
    for(int i = 0; i < n; ++i){
        cin >> a[i];
    }
    for(int i = 0; i < n; ++i){
        bool ok = false;
        for(int j = i+1; j < n; ++j){
            if(a[j] > a[i]){
                cout << a[j] << " ";
                ok = true;
                break;
            }
        }
        if(!ok) cout << -1 << " ";
    }
}