#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
//const int MOD = 1e9 + 7;
const int MAX = 1e9;

int prime(int n){
    if(n < 2) return 0;
    for(int i = 2; i <= sqrt(n); ++i){
        if(n % i==0) return 0;
    }
    return 1;
}

void nhap(vector<int> &v){
    int n; cin >> n;
    v.resize(n);
    for(int i = 0; i < n; ++i) cin >> v[i];
}

vector<int> prime_list(vector<int> v) {
    vector<int> res;
    for (int x : v)
        if (prime(x))
            res.push_back(x);
    return res;
}

void in(vector<int> v){
    for(int x : v) cout << x << " ";
    cout << endl;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    vector<int> v;
    nhap(v); 
    vector<int> res = prime_list(v);
    in(res);
}