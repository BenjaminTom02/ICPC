#include <bits/stdc++.h>
using namespace std;

const int MAX = 2e7 + 10;
vector<int> primes;
bool isPrime[MAX];

void sieve() {
    fill(isPrime, isPrime + MAX, true);
    isPrime[0] = isPrime[1] = false;
    for (int i = 2; i * i < MAX; ++i) {
        if (isPrime[i]) {
            for (int j = i * i; j < MAX; j += i) {
                isPrime[j] = false;
            }
        }
    }
    for (int i = 2; i < MAX; ++i) {
        if (isPrime[i]) {
            primes.push_back(i);
        }
    }
}
bool isSquareOfPrime(int n) {
    int root = sqrt(n);
    return root * root == n && isPrime[root];
}
bool isFutureNumber(int n) {
    int numDivisors = 1;
    for (int p : primes) {
        if (1LL * p * p * p > n) break;

        int exponent = 0;
        while (n % p == 0) {
            n /= p;
            exponent++;
        }
        numDivisors *= (exponent + 1);
    }
    if (n > 1) {
        if (isPrime[n]) numDivisors *= 2;
        else if (isSquareOfPrime(n)) numDivisors *= 3;
        else numDivisors *= 4;
    }
    return (numDivisors == 4 && n != 1) || numDivisors == 3;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    sieve();
    int t, count = 0;
    cin >> t;
    while (t--) {
        int x;
        cin >> x;
        if (isFutureNumber(x)) {
            count++;
        }
    }
    cout << count << '\n';
}
