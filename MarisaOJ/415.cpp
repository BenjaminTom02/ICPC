#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);cin.tie(nullptr);
    string s; getline(cin, s);
    string clean;
    for(int i=0; i < s.size(); ++i){
        if(isdigit(s[i]) || isspace(s[i])) clean +=s[i];  // xoa het, chi giu lai so va khoang cach
    }
    stringstream ss(clean);
    long long sum=0, word;
    while(ss >> word) sum+= word;
    cout << sum;
}
