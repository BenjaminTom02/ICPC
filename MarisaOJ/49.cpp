#include <bits/stdc++.h>
using namespace std;

// sap xep lai cac chu so cua n de dc so min
int main(){
    ios::sync_with_stdio(false);cin.tie(nullptr);
    string n; cin >> n;
    sort(n.begin(), n.end());
    if(n[0] == '0'){
        for(int i=1; i < n.size(); ++i){
            if(n[i] != '0'){
            swap(n[0], n[i]);
            break;
        }
        }
    }
    cout << n << endl;
}
