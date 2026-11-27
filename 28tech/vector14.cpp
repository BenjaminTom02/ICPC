#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
//const int MOD = 1e9 + 7;
const int MAX = 1e9;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    vector<char> v;
    string s;
    while(cin >> s){
        for(char c : s){
            if(isupper(c)) c = tolower(c);
            else if(islower(c)) c = toupper(c);
            v.push_back(c);
        }
        //v.push_back(' ');
    }
    if(!v.empty() && v.back() == ' ') v.pop_back();
    for(auto x : v) cout << x << " ";
}