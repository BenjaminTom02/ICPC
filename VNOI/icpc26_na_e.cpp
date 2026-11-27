#include<bits/stdc++.h>
using namespace std;
using ll = long long;

bool check(int x, int y){
    string s = to_string(x) + to_string(y);
    sort(s.begin(), s.end());
    for (int i = 0; i < 5; i++) if (s[i] == s[i + 1]) return false;
    return true;
}

int main(){
    ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);
    int k; cin >> k;
    int mini = 2000;
    for(int i = 100; i <= 999; ++i){
        for(int j = 100; j <= 999; ++j){
            int ui = i % 10;
            int hj = j / 100;
            if(hj == k * ui){
                if(check(i, j)) mini = min(mini, i+j);
            }
        }
    }
    cout << mini;
}