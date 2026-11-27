#include<bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false); cin.tie(NULL);
    int n; cin >> n;
    vector<int> a(n);
    for(int i = 0; i < n; ++i) cin >> a[i];
    long long l = 0, ans = 0;
    vector<int> freq(100005, 0);
    for(int r = 0; r < n; ++r){
        freq[a[r]]++;
        while(freq[a[r]] > 1){
            freq[a[l]]--;
            ++l;
        }
        ans += (r-l+1);
    }
    cout << ans;
}