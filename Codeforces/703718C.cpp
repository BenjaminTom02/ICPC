#include<bits/stdc++.h>
using namespace std;
using ll = long long;
const int MAX = 6e6;

vector<int> is(MAX, 1);
vector<int> nt;
void sang(){
    is[0] = is[1] = 0;
    for(int i = 2; i*i <= MAX; ++i){
        if(is[i]){
            for(int j = i*i; j <= MAX; j += i){
                is[j] = 0;
            }
        }
    }
    for(int i = 3; i <=MAX; ++i) if(is[i]) nt.push_back(i);
}

int main(){
    sang();
    ll n, ans = 0; cin >> n;
    for(auto x : nt){
        if((ll)x*x > n) break;
        ++ans;
    }
    vector<int> odd = {5, 7, 11, 13, 17, 19, 23, 29};
    for(auto x : odd){
        for(auto y : nt){
            ll val = 1;
            bool over = false;
            for(int i = 0; i < x-1; ++i){
                if(val > n/y){
                    over = true;
                    break;
                }
                val *= y;
            }
            if(over || val > n) break;
            ++ans;
        }
    }
    cout << ans;
}