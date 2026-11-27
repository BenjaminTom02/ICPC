#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
//const int MOD = 1e9 + 7;
const int MAX = 1e9;    

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    map<string, int> dem;
    string web;
    while(cin >> web)
    dem[web]++;
    for(auto it : dem)
    cout << it.first << " " << it.second << endl;
}