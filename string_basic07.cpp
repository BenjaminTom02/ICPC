#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int MOD = 1e9 + 7;
const int MAX = 55;   
typedef pair<int, int> pii;
typedef pair<int, pair<int, int>> piii;

int main(){
	ios::sync_with_stdio(false);
    cin.tie(NULL);
    string s; cin >> s;
    string chuso = "", chucai = "";
    for(int i = 0; i < s.size(); ++i){
        if(isdigit(s[i])) chuso += s[i];
        else chucai += s[i];
    }
    cout << chuso << " " << endl << chucai << " ";
}
