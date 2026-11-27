#include<bits/stdc++.h>

using namespace std;

int main(){
    short q; cin >> q;
    while(q--){
        int n, p = 1; cin >> n;
        vector<int> a;
        while(n > 0){
            int m = n%10;
            if(m != 0) a.push_back(m*p);
            n /= 10;
            p *= 10;
        }
        cout << a.size() << endl;
        reverse(a.begin(), a.end());
        for(auto x : a) cout << x << " ";
        cout << endl;
    }
}