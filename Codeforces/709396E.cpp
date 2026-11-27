#include<bits/stdc++.h>
using namespace std;
using ll = long long;
const int INF = 1e9;

int main(){
    ios_base::sync_with_stdio(false); cin.tie(NULL);
    int n; cin >> n;
    vector<int> d(n);
    for (int i = 0; i < n; ++i) cin >> d[i];
    int curr_w = 0;
    bool is = true;
    for (int i = 0; i < n; ++i) {
        int diff = d[i];
        if (curr_w == 0) {
            if (diff == 0) {
                curr_w = 0;
            } else if (diff == 1) {
                curr_w = 1;
            } else {
                is = false;
                break;
            }
        } else { 
            if (diff == 0) {
            } else if (diff == 1) {
                curr_w = 0;
            } else if (diff == 2) {
                curr_w = -curr_w;
            } else {
                is = false;
                break;
            }
        }
    }
    if (is && curr_w == 0) cout << "YES\n";
    else cout << "NO\n";
}
