#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int MOD = 1e9 + 7;
const int MAX = 1000005;   
typedef pair<int, int> pii;
typedef pair<int, pair<int, int>> piii;

int main(){
	int t; cin >> t;
    while(t--){
        string s; cin >> s;
        int n = s.size();
        long long count8 = 0, count24 = 0;
        for(int i = 0; i < n; ++i) {
            int num8 = 0, num24 = 0;
            for(int j = i; j < n; ++j) {
                int d = s[j] - '0';
                num8 = (num8 * 10 + d) % 8;
                num24 = (num24 * 10 + d) % 24;
                if(num8 == 0) ++count8;
                if(num24 == 0) ++count24;
            }
        }
        cout << (count8 - count24) << '\n';
    }
}
