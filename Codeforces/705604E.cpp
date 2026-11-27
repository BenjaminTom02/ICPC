#include<bits/stdc++.h>
using namespace std;

int main(){
    int n; cin >> n;
    vector<int> a(n), pos(n+1, -1);
    for(int i = 0; i < n; ++i){
        cin >> a[i];
        if(a[i] != 0) pos[a[i]] = i;
    } 
    vector<int> v1(n, 1e9), v2(n, 1e9);
    int val = 1e9;
    for(int i = n-1; i >= 0; --i){
        if (a[i] != 0) val = a[i];
        v1[i] = val;
    }
    val = 1e9;
    for(int i = 0; i < n; ++i){
        if(a[i] != 0) val = a[i];
        v2[i] = val;
    }
    int l = 0, r = n-1;
    for(int i = 1; i <= n; ++i){
        if(pos[i] != -1){
            int cur = pos[i];
            if(cur == l) ++l;
            else if(cur == r) --r;
            else{
                cout << "*";
                return 0;
            }
        } else{
            if(a[l] == 0 && a[r] == 0){
                int al = v1[l];
                int ar = v2[r];
                if(al == 1e9){
                    a[l] = i;
                    ++l;
                } else if(al < ar){
                    a[l] = i;
                    ++l;
                } else if(ar < al){
                    a[r] = i;
                    --r;
                } else{
                    int bl = pos[al] - l;
                    int br = r - pos[ar];
                    int cl = (al-i) - bl;
                    int cr = (ar-i) - br;
                    if(cl >= 0 && cr < 0){
                        a[l] = i;
                        ++l;
                    } else if(cr >= 0 && cl < 0){
                        a[r] = i;
                        --r;
                    } else{
                        a[l] = i;
                        ++l;
                    }
                }
            } else if(a[l] == 0){
                a[l] = i;
                ++l;
            } else if(a[r] == 0){
                a[r] = i;
                --r;
            } else{
                cout << "*";
                return 0;
            }
        }
    }
    for(int i = 0; i < n; ++i){
        cout << a[i];
        if(i == n-1) continue;
        else cout << " ";
    }
}