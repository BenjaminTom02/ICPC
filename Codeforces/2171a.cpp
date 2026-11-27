#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int MOD = 1e9 + 7;
const int MAX = 1000005;   
typedef pair<int, int> pii;
typedef pair<int, pair<int, int>> piii;

int main(){
	short t; cin >> t;
    while(t--){
        short n; cin >> n;
        if(n % 2 !=0) cout << "0\n";
        else cout << (n/4)+1 << endl;
    }
}
