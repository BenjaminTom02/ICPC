#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
//const int MOD = 1e9 + 7;
const int MAX = 1e9;    

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n; cin >> n;
    cin.ignore();
    map<string, vector<string>> mp;
    for(int i = 0; i < n; ++i){
        string s; getline(cin, s);
        int pos = s.find('-');
        string t1 = s.substr(0, pos-1);
        string t2 = s.substr(pos+2);
        mp[t1].push_back(t2);
        mp[t2].push_back(t1);
    }
    for(auto &p : mp){
        string t = p.first;
        vector<string> &op = p.second;
        sort(op.begin(), op.end());
        cout << t << " : ";
        for(int i = 0; i < (int)op.size(); ++i){
            cout << op[i];
            if(i != op.size()-1) cout << ", ";
        }
        cout << endl;
    }
}