#include <bits/stdc++.h>
using namespace std;

// ma tran con co tong max -> kadane 1D
int main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);
    int n, m; cin >> n >> m;
    int a[500][500]; long long b[500];    
    for (int i = 0; i < n; ++i)
        for (int j = 0; j < m; ++j)
            cin >> a[i][j];
    long long maxsum = -1e18;
    for (int top = 0; top < n; ++top){
        for (int col = 0; col < m; ++col)
            b[col] = 0;                                     // tong theo cot          
        for (int bottom = top; bottom < n; ++bottom){ 
            for (int col = 0; col < m; ++col)
                b[col] += a[bottom][col];                   // voi moi cap top-bot se co 1 b[col]
            long long curr_sum = b[0], best = b[0];
            for (int col = 1; col < m; ++col) {
                curr_sum = max(b[col], curr_sum + b[col]);
                best = max(best, curr_sum);
            }
            maxsum = max(maxsum, best);
        }
    }
    cout << maxsum;
}
/*
3	Lặp tất cả cặp hàng top-bottom -> Duyệt từ hàng trên xuống hàng dưới
4	Cộng dồn cột → tạo mảng b[]	-> Với mỗi cột: b[col] += a[bottom][col]
5	Dùng Kadane trên b[] -> Tìm dải cột tốt nhất cho tổng lớn nhất
6	Cập nhật maxsum	-> So sánh và giữ lại tổng lớn nhất
7	In kết quả	
*/