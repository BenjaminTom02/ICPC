#include <bits/stdc++.h>
using namespace std;
using ll =long long;

// ti le giua 0 va 1 la x/y -> y*0 = x*1
int main(){
    ios::sync_with_stdio(false);cin.tie(nullptr);
    int x, y; string s;
    cin >> x >> y >> s;
    unordered_map<ll, int> freq;
    freq[0] = 1;
    ll dem0= 0, dem1 = 0, res = 0;
    for(auto c : s){
        if(c =='0') ++dem0;
        else dem1++;
        ll val = y*dem0 - x*dem1;
        res += freq[val];
        freq[val]++;
    }
    cout << res;
}
