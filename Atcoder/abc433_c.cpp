#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int MOD = 1e9 + 7;
const int MAX = 1000005;   
typedef pair<int, int> pii;
typedef pair<int, pair<int, int>> piii;

int main(){
    string s; cin >> s;
    int n=s.size();
    vector<int> digit, dem;
    for(int i =0; i<n; ++i){
        int j= i;
        while(j < n&& s[j] == s[i]) ++j;
        digit.push_back(s[i] -'0');
        dem.push_back(j -i);
        i = j-1;
    }
    ll res = 0;
    for(auto i = 0; i+1 < digit.size(); ++i)
    if(digit[i+1] == digit[i]+1) res += min(dem[i], dem[i+1]);
    cout << res << endl;
}
