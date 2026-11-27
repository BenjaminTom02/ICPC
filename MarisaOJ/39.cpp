#include<bits/stdc++.h>
using namespace std;

int main() {
   int n, m,x,y; cin >> n>>m>>x>>y;
   int a[n][m];
   for(int i=0; i <n; ++i){
      for(int j=0; j<m; ++j) cin >>a[i][j];
   }
   int sum=0, x0 = x - 1, y0 = y - 1;       // vi mang chay tu 0 den n
   for(int i=0; i<n; ++i){
      int j= i-(x0-y0);                     // i-j = x0-y0: đường chéo chính
      if(j >= 0 && j < m) sum += a[i][j];
   }
   for(int i=0; i<n;++i){
      int j= (x0+y0)-i;                     // i+j = x0+y0: đường chéo phụ
      if(j >= 0 && j < m){
        if(i==x0 && j==y0) continue;        // bỏ qua phần tử trung tâm dcheo, tránh + 2 lần
        sum += a[i][j];
      }
   }
   cout << sum;
}