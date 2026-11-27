#include<bits/stdc++.h>
using namespace std;
using ll = long long;

void solve(){
    int n; 
    while(cin >> n && n != 0){
        string s, t; cin >> s >> t;
        int demas = 0, demat = 0;
        for(auto c : s) if(c == 'a') ++demas;
        for(auto c : t) if(c == 'a') ++demat;
        if(demas != demat){
            cout << "no\n";
            continue;
        }
        string ans = "";
        for(int i = n-1; i >= 0; --i){
            while(s[i] != t[i]){
                if(t[i] == 'a'){
                    int aid = s.find('a');
                    int bid = s.find('b', aid+1);
                    swap(s[aid], s[bid]);
                    ans += "A";
                }
                else{
                    int bid = s.find('b');
                    int aid = s.find('a', bid+1);
                    swap(s[aid], s[bid]);
                    ans += "B";
                }
            }
        }
        cout << "yes\n";
        cout << ans << endl;
    }
}

int main(){
    ios_base::sync_with_stdio(false); cin.tie(NULL);
    solve();
}
