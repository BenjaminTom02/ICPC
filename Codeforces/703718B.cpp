#include<bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    ll p, res = 0; cin >> p;
    cin.ignore();
    while(p--){
        string s; getline(cin, s);
        stringstream ss(s);
        string a, b, c, d;
        ss >> a;
        if(a == "Set"){
            ss >> b >> c >> d;
            if(c == "to" && d == "answer") res += b.size();
        }
    }
    cout << res;
}   