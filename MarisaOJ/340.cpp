#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
using namespace std;
const int MAX = 1e6+1;

/*
Vì nếu có 2 số chia hết cho i, thì GCD của chúng có thể là i
Mà ta đang thử i từ lớn đến nhỏ, nên gặp cái nào đầu tiên là lớn nhất rồi → chính là đáp án!
*/
int dem[MAX];
int main(){
    ios::sync_with_stdio(false);cin.tie(nullptr);
    int n; cin >> n;
    int a[n];
    for(int i=0; i < n; ++i){
        cin >> a[i];
        dem[a[i]]++;
    } 
    for(int i= MAX-1; i>= 1; --i){                 // gcd max giua (a[i], a[j])
        int sum =0;
        for(int j=i; j <MAX; j+=i)
        sum += dem[j];                             // dem so phtu chia het cho i
        if(sum >= 2){
            cout << i; return 0;
        }
    }
}
