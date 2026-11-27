#include <bits/stdc++.h>

using namespace std;

int main(){
    ios::sync_with_stdio(false);cin.tie(nullptr);
    string s; cin >> s;
    int dem[10] = {0};
    bool roi[10] = {0};
    for (char c : s) {
        int d = c - '0';
        if (d == 2 || d == 3 || d == 5 || d == 7) {
            if(!roi[d]) roi[d] = true;
            dem[d]++;
        }
    }
    for (char c : s) {
        int d = c - '0';
        if ((d == 2 || d == 3 || d == 5 || d == 7) && roi[d]) {
            cout << d << " " << dem[d] << "\n";
            roi[d] = false; 
        }
    }
}
