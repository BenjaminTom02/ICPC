#include <iostream>
using namespace std;

int main() {
    char a, b; cin >> a >> b;
    if (a == b) cout << 'D' << endl;
    else {
        if ((a == 'R' && b == 'S') || (a == 'S' && b == 'P') || (a == 'P' && b == 'R')) cout << 'A' << endl;
        else cout << 'B' << endl;
    }
}
