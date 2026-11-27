#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int MOD = 1e9 + 7;
const int MAX = 1e6+5;

int dem[MAX];
int main(){
	int n; cin >> n;
    int a[n];
    for(int i = 0; i < n; ++i){
        cin >> a[i];
        dem[a[i]]++;
    }
    sort(a, a+n);
    for(int i = 0; i < n; ++i){
        if(dem[a[i]] != 0){
            cout << a[i] << " " << dem[a[i]];
            cout << endl;
            dem[a[i]] = 0;
        }
    }
}