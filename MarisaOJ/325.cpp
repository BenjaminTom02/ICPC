#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);cin.tie(nullptr);
    int n; cin >> n;
    vector<int> a;
    for(int i=1; i <= n; ++i) a.push_back(i);
    for(int x : a) cout << x << " ";             // in hoan vi dau tien
    cout << endl;
    while(next_permutation(a.begin(), a.end())){ // in cac hoan vi tiep theo
        for(int x : a) cout << x << " ";
        cout << endl;
    }
}
