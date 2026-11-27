#include<bits/stdc++.h>
using namespace std;
using ll = long long;

// "Tại mỗi bước, hãy thử cả hai khả năng và hỏi đệ quy xem khả 
// năng nào cho kết quả tốt hơn thì chọn khả năng đó"
int n;
ll a[25];

ll sol(int i, ll s1, ll s2){
    if(i == n) return abs(s1 - s2); 
    ll n1 = sol(i + 1, s1 + a[i], s2);
    ll n2 = sol(i + 1, s1, s2 + a[i]);
    return min(n1, n2);
}

int main(){
    cin >> n;
    for(int i = 0; i < n; ++i) cin >> a[i];
    cout << sol(0, 0, 0);
}