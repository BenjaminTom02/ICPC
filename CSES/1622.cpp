#include<bits/stdc++.h>
using namespace std;
using ll = long long;

// in ra cac hoan vi cua xau
int main(){
    string s; cin >> s;
    sort(s.begin(), s.end());
    vector<string> v;
    do{
        v.push_back(s);
    }while(next_permutation(s.begin(), s.end()));
    cout << v.size() << endl;
    for(auto &x : v)
    cout << x << endl;
}