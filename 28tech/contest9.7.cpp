#include <iostream>
#include <vector>
#include <string>
#include <cctype>
using namespace std;

int main() {
    int N;cin >> N;
    vector<string> matrix(N);
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            char c;
            cin >> c;
            matrix[i] += c;
        }
    }
    string required = "28tech";
    for (int i = 0; i <= N-3; i++) {
        for (int j = 0; j <= N-3; j++) {
            bool found[6] = {false};
            for (int x = i; x < i+3; x++) {
                for (int y = j; y < j+3; y++) {
                    char c = matrix[x][y];
                    if (isalpha(c)) {
                        c = tolower(c);
                    }
                    for (int k = 0; k < 6; k++) {
                        if (c == required[k]) {
                            found[k] = true;
                        }
                    }
                }
            }
            bool all_found = true;
            for (int k = 0; k < 6; k++) {
                if (!found[k]) {
                    all_found = false;
                    break;
                }
            }
            if (all_found) {
                cout << "28tech" << endl;
                return 0;
            }
        }
    }
    cout << "29tech" << endl;
}
