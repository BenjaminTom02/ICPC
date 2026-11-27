#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int MOD = 1e9 + 7;
const int MAX = 1e9;    

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n; cin >> n;
    int freq[256] = {0};
    char x;
    for (int i = 0; i < n; ++i){
        cin >> x;
        freq[(int)x] = true;   
    }
    int cnt = 0;
    for(int i = 0; i < 256; ++i)
    if(freq[i]) ++cnt;
    cout << cnt << endl;
    for(int i = 255; i >= 0; --i)
    if(freq[i]) cout << (char)i << " ";
}