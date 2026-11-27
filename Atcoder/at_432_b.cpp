#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int MOD = 1e9 + 7;
const int MAX = 1000005;   
typedef pair<int, int> pii;
typedef pair<int, pair<int, int>> piii;

int main(){
	ios::sync_with_stdio(false);
    cin.tie(NULL);
    string s; cin >> s;
    sort(s.begin(), s.end());
    if(s[0] == '0'){
        for(int i = 1; i < s.size(); ++i){
            if(s[i] != '0'){
                swap(s[0], s[i]); 
                break;
            }
        }
    }
    cout << s;
}
