#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

struct Point {
    double x;
    double y;
};

struct Segment {
    Point start;
    Point end;
};

int main() {
    Segment seg;

    cout << "Start point - x: ";
    cin >> seg.start.x;
    cout << "Start point - y: ";
    cin >> seg.start.y;

    cout << "End point - x: ";
    cin >> seg.end.x;
    cout << "End point - y: ";
    cin >> seg.end.y;

    double dx = seg.end.x - seg.start.x;
    double dy = seg.end.y - seg.start.y;
    double length = sqrt(dx * dx + dy * dy);

    cout << fixed << setprecision(2);
    cout << "Segment length: " << length << endl;

    return 0;
}
