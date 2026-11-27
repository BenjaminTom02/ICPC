#include<bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    int x, o; cin >> x >> o;
    if(x + o > 9 || abs(x-o) > 1){
        cout << "impossible\n";
        return 0;
    }
    vector<string> s(3, "...");
    char l1 = (x >= o) ? 'X' : 'O';
    char l2 = (x >= o) ? 'O' : 'X';
    int seq[] = {0, 1, 2, 3, 5, 4, 6, 8, 7};
    for(int i = 0; i < x+o; ++i){
        int pos = seq[i];
        if(i % 2 == 0) s[pos/3][pos%3] = l1;
        else s[pos/3][pos%3] = l2;
    }
    for(int i = 0; i < 3; ++i) cout << s[i] << endl;
}