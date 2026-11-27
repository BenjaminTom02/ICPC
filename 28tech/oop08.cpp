#include <bits/stdc++.h>
using namespace std;

class Point {
public:
    double x, y;
    Point() : x(0), y(0) {}
    Point(double x, double y) : x(x), y(y) {}
    double distance(const Point& other) const {
        return sqrt((x - other.x) * (x - other.x) +
                    (y - other.y) * (y - other.y));
    }
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int T;cin >> T;
    cout << fixed << setprecision(3);
    while (T--) {
        Point A, B, C;
        cin >> A.x >> A.y >> B.x >> B.y >> C.x >> C.y;
        double a = A.distance(B);
        double b = B.distance(C);
        double c = C.distance(A);
        if (a + b <= c || a + c <= b || b + c <= a) {
            cout << "INVALID\n";
            continue;
        }
        double perimeter = a + b + c;
        double area = fabs(
            A.x * (B.y - C.y) +
            B.x * (C.y - A.y) +
            C.x * (A.y - B.y)
        ) / 2.0;
        cout << perimeter << " " << area << "\n";
    }
}
