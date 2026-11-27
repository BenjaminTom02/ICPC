#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const int mod = 1e9+7;

int main() {
	int n; cin >> n;
	int a[n];
	int maxx = 0;
	for(int i = 0; i < n; ++i){
        cin >> a[i];
		maxx = max(maxx, a[i]);
	} 
	vector<int> dem(maxx + 1, 0);
    for(int x : a){
		if(x == 0) continue;
        for(int d = 1; d * d <= x; ++d){
            if(x % d == 0){
                dem[d]++;
                if(d != x/d) dem[x/d]++;
            }
        }
    }
    for(int x = maxx; x >= 1; --x){
        if(dem[x] >= 2){
            cout << x;
            return 0;
        }
    }
}