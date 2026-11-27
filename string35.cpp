#include<bits/stdc++.h>
using namespace std;

int main(){
    string s; cin >> s;
    char cuoi = s.back();
    bool hai = (cuoi=='0' || cuoi=='2' || cuoi=='4' || cuoi=='6' || cuoi=='8');
    int sum = 0;
    for(char c : s) sum += (c - '0');
    bool ba = (sum % 3 ==0);
    if(hai && ba) cout << "YES"; else cout << "NO";
}