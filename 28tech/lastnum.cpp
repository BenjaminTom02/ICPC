#include<bits/stdc++.h>

using namespace std;

string tim(int n, string s){
    vector<int> a(n);
    for(int i = 0; i < n; ++i) a[i] = s[i] - '0';
    int piv = n-2;
    while(piv >= 0 && a[piv] >= a[piv+1]) --piv;
    if(piv == -1) return "0";
    int mi = n-1;
    while(a[mi] <= a[piv]) --mi;
    swap(a[piv], a[mi]);
    sort(a.begin() + piv + 1, a.end());
    string res;
    for(auto i : a) res += to_string(i);
    return res;
}

int main(){
    int n; cin >> n;
    string s; cin >> s;
    string res = tim(n, s);
    cout << res;
}
// chưa ac