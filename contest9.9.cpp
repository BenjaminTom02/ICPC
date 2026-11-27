#include <iostream>
#include <vector>
#include <set>
using namespace std;

bool isValidSudoku(vector<vector<int>>& board) {
    for (int i = 0; i < 9; i++) {
        set<int> rowSet;
        for (int j = 0; j < 9; j++) {
            int num = board[i][j];
            if (num != 0) {
                if (rowSet.find(num) != rowSet.end()) {
                    return false;
                }
                rowSet.insert(num);
            }
        }
    }
    for (int j = 0; j < 9; j++) {
        set<int> colSet;
        for (int i = 0; i < 9; i++) {
            int num = board[i][j];
            if (num != 0) {
                if (colSet.find(num) != colSet.end()) {
                    return false;
                }
                colSet.insert(num);
            }
        }
    }
    for (int block = 0; block < 9; block++) {
        set<int> subgridSet;
        int startRow = (block / 3) * 3;
        int startCol = (block % 3) * 3;
        for (int i = startRow; i < startRow + 3; i++) {
            for (int j = startCol; j < startCol + 3; j++) {
                int num = board[i][j];
                if (num != 0) {
                    if (subgridSet.find(num) != subgridSet.end()) {
                        return false;
                    }
                    subgridSet.insert(num);
                }
            }
        }
    }
    return true;
}

int main() {
    vector<vector<int>> board(9, vector<int>(9));
    for (int i = 0; i < 9; i++) {
        for (int j = 0; j < 9; j++) {
            cin >> board[i][j];
        }
    }
    if (isValidSudoku(board)) {
        cout << "28tech" << endl;
    } else {
        cout << "29tech" << endl;
    }
}
