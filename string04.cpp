#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int MOD = 1e9 + 7;
const int MAX = 1000005;   
typedef pair<int, int> pii;
typedef pair<int, pair<int, int>> piii;

int main(){
	string s; cin >> s;
    int freq[256] = {0};
    for(char c : s) freq[c]++;
    int maxx = 0, minn = 1e9;
    for(int i =0; i < 256; ++i){
        if(freq[i] > 0){
            maxx = max(maxx, freq[i]);
            minn = min(minn, freq[i]);
        }
    }
    char maxc = '\0';
    for(int i = 255; i >= 0; --i){
        if(freq[i] == maxx){
            maxc = (char)i;
            break;
        }
    }
    char minc = '\0';
    for(int i = 255; i >= 0; --i){
        if(freq[i] == minn){
            minc = (char)i;
            break;
        }
    }
    cout << maxc << " " << maxx << endl;
    cout << minc << " " << minn;
}
