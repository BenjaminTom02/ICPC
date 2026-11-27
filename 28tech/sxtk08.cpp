#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int MOD = 1e9 + 7;
const int MAX = 1e7+5;   
typedef pair<int, int> pii;
typedef pair<int, pair<int, int>> piii;

// bubble sort
int main(){
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	int n; cin >> n;
    ll a[1005];
    for(int i = 0; i < n; ++i) cin >> a[i];
    if(n <= 1) return 0;
    for(int i = 0; i < n-1; ++i){
        for(int j = 0; j < n-i-1; ++j){
            if(a[j] > a[j+1]) 
            swap(a[j], a[j+1]);
        }
        cout << "Buoc " << i+1 << ": ";
        for(int k = 0; k < n; ++k) cout << a[k] << " ";
        cout << endl;
    }
}
