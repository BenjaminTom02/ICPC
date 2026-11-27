#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;
const double PI = 3.14;

class Point {
public:
    double x, y;
    
    void read() {
        cin >> x >> y;
    }
};

double distSq(Point p1, Point p2) {
    return (p1.x - p2.x) * (p1.x - p2.x) + (p1.y - p2.y) * (p1.y - p2.y);
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        Point A, B, C;
        A.read(); B.read(); C.read();
        double d2_a = distSq(B, C);
        double d2_b = distSq(A, C);
        double d2_c = distSq(A, B);
        double a = sqrt(d2_a);
        double b = sqrt(d2_b);
        double c = sqrt(d2_c);
        if (a + b <= c || a + c <= b || b + c <= a) {
            cout << "INVALID" << endl;
        } else {         
            double mau_so = (a + b + c) * (a + b - c) * (a - b + c) * (-a + b + c);
            double tu_so = PI * d2_a * d2_b * d2_c;
            double res = tu_so / mau_so;
            cout << fixed << setprecision(3) << res << endl;
        }
    }
}