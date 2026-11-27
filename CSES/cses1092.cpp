#include<bits/stdc++.h>
using namespace std;
using ll = long long;
const int INF = 1e9;

int main(){
    ios_base::sync_with_stdio(false); cin.tie(NULL);
    ll n; cin >> n;
    ll sum = n*(n+1)/2;
    if(sum % 2 != 0){
        cout << "NO\n";
        return 0;
    }
    cout << "YES\n";
    ll target = sum/2;
    vector<int> v1, v2;
    for(int i = n; i >= 1; --i){
        if(target >= i){
            v1.push_back(i);
            target -= i;
        }
        else v2.push_back(i);
    }
    cout << v1.size() << endl;
    for(int x : v1) cout << x << " ";
    cout << endl;
    cout << v2.size() << endl;
    for(int x : v2) cout << x << " ";
}
