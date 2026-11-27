#include<bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    ios_base::sync_with_stdio(false); cin.tie(NULL);
    int n;
    while(cin >> n){
        string s; cin >> s;
        int m = 0;
        for(int i = n-1; i >= 1; --i){
            if(s.substr(0, i) == s.substr(n-i, i)){
                m = i;
                break;
            }
        }
        cout << s << s.substr(m) << endl;
    }
}
