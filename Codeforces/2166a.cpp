#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int MOD = 1e9 + 7;
const int MAX = 1000005;   
typedef pair<int, int> pii;
typedef pair<int, pair<int, int>> piii;

int main(){
	short t; cin >> t;
    while(t--){
        short n; cin >> n;
        string s; cin >> s;
        char cuoi = s[n-1];
        int dem = 0;
        for(int i = 0; i < s.size(); ++i)
        if(s[i] != cuoi) ++dem;
        cout << dem << endl;
    }
}
