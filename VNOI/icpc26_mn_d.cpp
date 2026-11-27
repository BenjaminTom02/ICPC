#include<bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    ios_base::sync_with_stdio(0); cin.tie(0), cout.tie(0);
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    string s; cin >> s;
    int n = s.size();
    int dem[26] = {0};
    int maxf = 0;
    for(char c : s){
        dem[c - 'A']++;
        maxf = max(maxf, dem[c - 'A']);
    } 
    if(maxf == n){
        cout << -1;
        return 0;
    }
    ll sum = 0, le = 0;
    for(int i = 0; i < 26; ++i){
        sum = sum + (dem[i] / 2);
    } 
    if(sum < n/2) cout << sum+1 << endl;
    else{
        if(n % 2 == 0) cout << sum-1 << endl;
        else cout << sum << endl;
    }
}   