#include <iostream>
#include <set>
#include <climits>
using namespace std;

int main() {
    int N;
    cin >> N;
    long long A[N];
    for (int i = 0; i < N; i++) {
        cin >> A[i];
    }

    set<long long> seen;
    long long minLoss = LLONG_MAX;

    for (int i = 0; i < N; i++) {
        auto it = seen.upper_bound(A[i]);
        if (it != seen.end()) {
            long long loss = *it - A[i];
            if (loss < minLoss) {
                minLoss = loss;
            }
        }
        seen.insert(A[i]);
    }

    cout << minLoss << endl;
    return 0;
}