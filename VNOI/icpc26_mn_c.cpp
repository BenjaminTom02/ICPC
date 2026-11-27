#include<bits/stdc++.h>
using namespace std;
using ll = long long;

int n;
vector<int> a;

void update(int i, int y){
    for(; i <= n; i += (i & -i)) a[i] += y;
}

int query(int i){
    int sum = 0;
    for(; i > 0; i -= (i & -i)) sum += a[i];
    return sum;
}

int main(){
    ios_base::sync_with_stdio(0); cin.tie(0), cout.tie(0);
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    cin >> n;
    vector<ll> b(n+1);
    for(int i = 1; i <= n; ++i) cin >> b[i];
    a.assign(n+1, 0);
    for(int i = 1; i <= n; ++i) update(i, 1);
    vector<int> c(n+1);
    for(int i = 1; i <= n; ++i){
        int l = n-i+1;
        int id = b[i] % l;
        int need = id+1;
        ll trai = 1, phai = n, pos = -1;
        while(trai <= phai){
            int mid = (trai + phai)/2;
            if(query(mid) >= need){
                pos = mid;
                phai = mid - 1;
            }
            else trai = mid+1;
        }
        c[pos] = i;
        update(pos, -1);
    }
    for(int i = 1; i <= n; ++i) cout << c[i] << " ";
}   