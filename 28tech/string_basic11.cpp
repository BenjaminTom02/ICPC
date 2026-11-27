#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int MOD = 1e9 + 7;
const int MAX = 55;   
typedef pair<int, int> pii;
typedef pair<int, pair<int, int>> piii;

int cnt[10005];
int main(){
	ios::sync_with_stdio(false);
    cin.tie(NULL);
    string s; cin >> s;
    stringstream ss(s);
    string d, m, y;
    getline(ss, d, '/');                 // lấy phần trước dấu / 
    getline(ss, m, '/');
    getline(ss, y, '/');
    if(d.size() == 1) d = '0' + d;
    if(m.size() == 1) m = '0' + m;
    cout << d << '/' << m << '/' << y;
}
