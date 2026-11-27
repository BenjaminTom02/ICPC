#include <iostream>
#include <vector>
#include <cmath>
using namespace std;

bool isPrime(int n) {
    if (n < 2) return false;
    if (n == 2) return true;
    if (n % 2 == 0) return false;
    int sqrt_n = sqrt(n);
    for (int i = 3; i <= sqrt_n; i += 2) {
        if (n % i == 0) return false;
    }
    return true;
}

int main() {
    int N; cin >> N;
    vector<vector<int>> matrix(N, vector<int>(N));
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            cin >> matrix[i][j];
        }
    }
    int upperCount = 0, lowerCount = 0;
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            if (i < j) { 
                if (isPrime(matrix[i][j])) {
                    upperCount++;
                }
            } else if (i > j) { 
                if (isPrime(matrix[i][j])) {
                    lowerCount++;
                }
            }
        }
    }
    if (lowerCount < upperCount) {
        cout << "28tech";
    } else if (lowerCount > upperCount) {
        cout << "29tech";
    } else {
        cout << "30tech";
    }
}
