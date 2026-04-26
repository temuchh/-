#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

struct Point {
    double x;
    double y;
};

struct Rectangle {
    Point bottomLeft;
    Point topRight;
};

int main() {
    Rectangle rect;

    cout << "Bottom-left - x: ";
    cin >> rect.bottomLeft.x;
    cout << "Bottom-left - y: ";
    cin >> rect.bottomLeft.y;

    cout << "Top-right - x: ";
    cin >> rect.topRight.x;
    cout << "Top-right - y: ";
    cin >> rect.topRight.y;

    double width  = abs(rect.topRight.x - rect.bottomLeft.x);
    double height = abs(rect.topRight.y - rect.bottomLeft.y);
    double area   = width * height;

    cout << fixed << setprecision(2);
    cout << "Area: " << area << endl;

    return 0;
}
