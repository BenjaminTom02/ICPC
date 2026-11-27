#include <bits/stdc++.h>
using namespace std;

int n,k;
int a[100];                                        // mang de luu chinh hop
int use[100];                                      // danh dau cac so dc chon  
void quaylui(int pos){
    if(pos==k){                                    // chon du k so thi in ra
        for(int i=0; i<k; ++i) cout << a[i] << " ";
        cout << endl; return;
    }
    for(int i=1; i<= n; ++i){
        if(!use[i]){                               // neu so i chx dc chon
            use[i] = 1;                            // danh dau da chon
            a[pos] = i;                            // gan i vao vi tri pos
            quaylui(pos+1);
            use[i] = 0; 
        }
    }
} 

int main(){
    ios::sync_with_stdio(false);cin.tie(nullptr);
    cin >>n>>k;
    quaylui(0);
}
