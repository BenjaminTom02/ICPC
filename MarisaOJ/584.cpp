#include <bits/stdc++.h>
using namespace std;
using ll = long long;

// cong, tru, nhan in ra ket qua
int main(){
    ios::sync_with_stdio(false);cin.tie(nullptr);
    string s; cin >> s;
    vector<ll> num;
    ll n =0;                                      // ghep chu so thanh 1 so nguyen hoan chinh
    char last = '+';                               
    for(int i=0; i<s.size(); ++i){
    char c = s[i];
    if(isdigit(c)) n = n*10 + (c - '0');          // vd: char '2' va '3' chuyen thanh int 2 va 3, noi lai thanh 23
    if(!isdigit(c) || i == s.size() - 1){
        if(last == '*') num.back() *= n;          // vi * co muc do uu tien cao hon so voi + -
        else num.push_back(last == '+' ? n : -n);
        last = c;                                 // cap nhat
        n =0;                                     // reset lai n
    }
}
    ll res =0;
    for(int i=0; i<num.size(); ++i) res += num[i];      
    cout << res;
}
