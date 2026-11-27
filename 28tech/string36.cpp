#include<bits/stdc++.h>
using namespace std;

int main(){
    string s; cin >> s;
    int n = s.size();
    if(n==1){
        int x = s[0] - '0';
        if(x % 4 ==0) cout << "YES"; else cout << "NO";
    }
    else{
        int cuoi = (s[n-2] - '0')*10 + (s[n-1] - '0');
        if(cuoi % 4 ==0) cout << "YES"; else cout << "NO";
    }
}