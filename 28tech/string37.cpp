#include<bits/stdc++.h>
using namespace std;

int main(){
    string s; cin >> s;
    bool cuoi = (s.back() == '0' || s.back() == '5');
    int sum = 0;
    for(char c : s) sum += c - '0';
    bool div3 = (sum % 3==0);
    cout << (cuoi && div3 ? "YES" : "NO");
}