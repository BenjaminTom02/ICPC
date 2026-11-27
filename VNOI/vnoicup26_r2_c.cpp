#include<bits/stdc++.h>
using namespace std;

bool interact(int u, int v){
    cout << "? " << u << " " << v << endl;
    string s; cin >> s;
    return s == "True!";
}

int main(){
    int t; cin >> t;
    while(t--){
        int n; cin >> n;
        int cand = 1;
        for(int i = 2; i <= n; ++i){
            if(!interact(cand, i)) cand = i;
        }
        bool is = true;
        for(int i = 1; i <= n; ++i){
            if(i == cand) continue;
            if(!interact(cand, i)){
                is = false;
                break;
            }
            if(interact(i, cand)){
                is = false;
                break;
            }
        }
        if(is) cout << "! " << cand << endl;
        else cout << "! FRIENDLY" << endl;
    }
}