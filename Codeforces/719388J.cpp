#include<bits/stdc++.h>
using namespace std;
using ll = long long;

int adj[26][26], deg[26], dem[26];
int main(){
    ios_base::sync_with_stdio(false); cin.tie(NULL);
    int n; cin >> n;
    for(int i = 0; i < n; ++i){
        char a, b, c; cin >> a >> b >> c;
        if(b == '>') swap(a, c);
        adj[a - 'a'][c - 'a'] = 1;
    }
    for(int i = 0; i < 26; ++i)
    for(int j = 0; j < 26; ++j)
    if(adj[i][j]) deg[j]++;
    string s; cin >> s;
    for(auto c : s) dem[c - 'a']++;
    string res = "";
    for(int i = 0; i < 26; ++i){
        int d = -1;
        for(int j = 0; j < 26; ++j){
            if(deg[j] == 0){
                d = j;
                break;
            }
        }
        if(d == -1){
            cout << "IMPOSSIBLE\n";
            return 0;
        }
        res.append(dem[d], 'a' + d);
        deg[d] = -1; 
        for(int i = 0; i < 26; ++i)
        if(adj[d][i]) deg[i]--;
    }
    cout << res << endl;
}
