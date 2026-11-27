#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

class Point {
public:
    double x, y;
    Point() {}
    Point(double x, double y) : x(x), y(y) {}
    double distanceTo(const Point& other) const {
        return sqrt((x - other.x) * (x - other.x) + (y - other.y) * (y - other.y));
    }
};

class Triangle {
private:
    Point A, B, C;

public:
    Triangle(Point p1, Point p2, Point p3) : A(p1), B(p2), C(p3) {}
    bool isValid() const {
        double area2 = A.x * (B.y - C.y) + B.x * (C.y - A.y) + C.x * (A.y - B.y);
        return abs(area2) > 1e-9; 
    }
    double getPerimeter() const {
        double a = B.distanceTo(C);
        double b = A.distanceTo(C);
        double c = A.distanceTo(B);
        return a + b + c;
    }
    double getArea() const {
        double area = 0.5 * abs(A.x * (B.y - C.y) + B.x * (C.y - A.y) + C.x * (A.y - B.y));
        return area;
    }
    void display() const {
        if (!isValid()) {
            cout << "INVALID" << endl;
        } else {
            cout << fixed << setprecision(3) << getPerimeter() << " " << getArea() << endl;
        }
    }
};

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        double x1, y1, x2, y2, x3, y3;
        cin >> x1 >> y1 >> x2 >> y2 >> x3 >> y3;
        Point p1(x1, y1), p2(x2, y2), p3(x3, y3);
        Triangle tri(p1, p2, p3);
        tri.display();
    }
}