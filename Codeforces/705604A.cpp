#include<bits/stdc++.h>
using namespace std;

int main(){
    string s; cin >> s;
    int n = s.size(), dem = 1;
    for(int i = n-2; i >= 0; --i){
        if(s[i] < s[i+1]) ++dem;
        else break;
    }
    cout << n - dem << endl;
}