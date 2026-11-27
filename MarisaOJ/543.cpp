#include <bits/stdc++.h>
using namespace std;

// xau nhi phan
int n; string s;
void quaylui(int i){
    if(i==n){
        cout << s<<endl;
        return;
    }
    s[i] = '0'; quaylui(i+1);
    s[i] = '1'; quaylui(i+1);
}

int main(){
    ios::sync_with_stdio(false);cin.tie(nullptr);
    cin >> n;
    s.resize(n);
    quaylui(0);
}
