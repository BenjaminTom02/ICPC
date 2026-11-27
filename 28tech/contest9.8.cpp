#include <iostream>
#include <vector>
using namespace std;

int main() {
    int N;cin >> N;
    vector<vector<int>> table(N);
    for (int i = 0; i < N; i++) {
        int m;cin >> m;
        table[i].resize(m);
        for (int j = 0; j < m; j++) {
            cin >> table[i][j];
        }
    }
    int Q;cin >> Q;
    for (int i = 0; i < Q; i++) {
        int x, y;
        cin >> x >> y;
        cout << table[x-1][y-1] << endl;
    }
}
