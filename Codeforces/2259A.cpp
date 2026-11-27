#include<bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    ios_base::sync_with_stdio(false); cin.tie(NULL);
    int t; cin >> t;
    while(t--){
        int n, k; cin >> n >> k;
        string s; cin >> s;
        int dem =0;
        int need = n / k;
        for(int i = 0; i < need; ++i){
            bool zero = false;
            for(int j = 0; j < k; ++j){
                int id = i * k + j;
                if(s[id] == '0'){
                    zero = true;
                    break;
                }
            }
            if(!zero) ++dem;
        }
        cout << dem << endl;
    }
}
