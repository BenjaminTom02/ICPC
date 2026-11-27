#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int MOD = 1e9 + 7;
const int MAX = 1e7+5;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n; cin >> n;
    int d25 = 0, d50 = 0;
    bool is = true;
    while(n--){
        int x; cin >> x;
        if(x == 25) d25++;
        else if(x == 50){
            if(d25 == 0) is = false;
            else {
                d25--;
                d50++;
            }
        } else {
            if(d50 > 0 && d25 > 0){
                --d25;
                --d50;
            }
            else if(d25 >= 3) d25 -= 3;
            else is = false;
        }
    }
    cout << (is ? "YES\n" : "NO\n");
}