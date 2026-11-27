#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);cin.tie(nullptr);
    string s; cin >>s;
    bool digit= false, upper = false, lower = false;
    for(int i=0; i<s.size(); ++i){
        if(isdigit(s[i])) digit =true;
        if(isupper(s[i])) upper= true;
        if(islower(s[i])) lower = true;
    }
    bool is =(s.size() >=8 && digit && upper && lower);
    cout << (is ? "STRONG" : "WEAK");
}
