#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int MOD = 1e9 + 7;
const int MAX = 1e7+5;    
typedef pair<int, int> pii;
typedef pair<int, pair<int, int>> piii;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n; cin >> n;
	ll a[n];
	map<ll, int> freq;
	for(int i = 0; i < n; ++i){
        cin >> a[i];
		freq[a[i]]++;
	}
    ll most_num = 0;
	int most_cnt = 0;
    for (auto [num, cnt] : freq) {
        if (cnt > most_cnt) {
            most_cnt = cnt;
            most_num = num;
        }
        else if (cnt == most_cnt && num < most_num) most_num = num;
    }
	cout << most_num << " " << most_cnt;
}