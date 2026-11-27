#include <iostream>
#include <vector>
#include <cmath>
#include <algorithm>
using namespace std;

vector<int> sieve(int n) {
    vector<bool> isPrime(n+1, true);
    isPrime[0] = isPrime[1] = false;
    for (int i=2; i*i<=n; i++) {
        if (isPrime[i]) {
            for (int j=i*i; j<=n; j+=i) {
                isPrime[j] = false;
            }
        }
    }
    vector<int> primes;
    for (int i=2; i<=n; i++) {
        if (isPrime[i]) {
            primes.push_back(i);
        }
    }
    return primes;
}

bool check(int n) {
    int last_digit = n % 10;
    int temp = n;
    int max_digit = 0;
    while (temp > 0) {
        int digit = temp % 10;
        if (digit > max_digit) {
            max_digit = digit;
        }
        temp /= 10;
    }
    return (last_digit == max_digit);
}

int main() {
    int N;
    cin >> N;
    if (N < 2) {
        cout << endl << 0 << endl;
        return 0;
    }
    vector<int> primes = sieve(N);
    vector<int> result;
    for (int p : primes) {
        if (check(p)) {
            result.push_back(p);
        }
    }
    
    for (int i=0; i<result.size(); i++) {
        if (i>0) cout << " ";
        cout << result[i];
    }
    cout << endl;
    cout << result.size() << endl;
    
    return 0;
}