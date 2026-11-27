#include<bits/stdc++.h>
using namespace std;

int main(){
    string s; cin >> s;
    bool tang = true, giam = true;
    for(int i = 0; i <s.size()-1; ++i){
        if(s[i] > s[i+1]) tang = false;
        if(s[i] < s[i+1]) giam = false;
    }
    cout << ((tang || giam) ? "YES" : "NO");
}