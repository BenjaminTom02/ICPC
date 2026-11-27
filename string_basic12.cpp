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
    string s; getline(cin, s);
    stringstream ss(s);
    string tu;
    int cnt = 0;
    while(ss >> tu){
        bool inhoa = true;
        for(char c : tu){
            if(!isupper(c)){
                inhoa = false;
                break;
            }
        }
        if(inhoa) ++cnt;
    }
    cout << cnt;
}
