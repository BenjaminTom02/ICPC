#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int MOD = 1e9 + 7;
const int MAX = 1e9;    

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int a, b, c, d, e, f; cin >> a >> b >> c >> d >> e >> f;
    int n; cin >> n;
    vector<char> aa(n);
    for(int i = 0; i < n; ++i) cin >> aa[i];
    for(auto x : aa){
        if(x == 'L'){
            int tmp = a;
            a = d;
            d = e;
            e = b;
            b = tmp;
        }
        else if(x == 'R'){
            int tmp = b;
            b = e;
            e = f;
            f = c;
            c = tmp;
        }
    }
    cout << a <<" " <<b << " "<< c << endl;
    cout << d << " " << e<< " " << f<< endl;
}