#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int MOD = 1e9 + 7;
const int MAX = 1000005;   
typedef pair<int, int> pii;
typedef pair<int, pair<int, int>> piii;

// (x+i) = z(y+i) -> i = x-zy/z-1, i la so nam can thiet de x/y=z
int main(){
    short x, y, z; cin >> x >> y >> z;
    int a = x-z*y;
    short b = z-1;
    if(a %b==0 && a/b >=0) cout << "Yes"; else cout << "No";
}

/* cach 2:
int x, y, z; cin >> x >> y >> z;
    for(int i = 0; i <= 100; ++i){
        if(x + i == z*(y + i)){
            cout << "Yes";
            return 0;
        }
    }
    cout << "No";
*/
