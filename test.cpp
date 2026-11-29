//
// Created by Priyank Sharma on 06/10/26.
//
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

const long double EPS = 1e-5L;
const long double PI = acosl(-1.0L);

struct point {
    long double x, y;

    point() : x(0), y(0) {}
    point(long double _x, long double _y) : x(_x), y(_y) {}
};

struct line {
    long double a, b, c;
};

// Line: ax + by + c = 0
//
// Perpendicular bisector of p1-p2:
//   The chord direction is (dx, dy),
//   so (dx, dy) is the normal of the perpendicular bisector.
line perpendicularBisector(const point& p1, const point& p2) {
    long double dx = p2.x - p1.x;
    long double dy = p2.y - p1.y;

    long double mx = (p1.x + p2.x) / 2.0L;
    long double my = (p1.y + p2.y) / 2.0L;

    line l;
    l.a = dx;
    l.b = dy;
    l.c = -(dx * mx + dy * my);

    return l;
}

point intersection(const line& l1, const line& l2) {
    long double det = l1.a * l2.b - l2.a * l1.b;

    long double x =
        (l1.b * l2.c - l2.b * l1.c) / det;

    long double y =
        (l2.a * l1.c - l1.a * l2.c) / det;

    return {x, y};
}

long double dist(const point& p1, const point& p2) {
    return hypotl(p1.x - p2.x, p1.y - p2.y);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    vector<point> points(3);

    for (int i = 0; i < 3; i++) {
        cin >> points[i].x >> points[i].y;
    }

    // ------------------------------------------------------------
    // 1. Find circumcenter
    // ------------------------------------------------------------

    line bisector1 =
        perpendicularBisector(points[0], points[1]);

    line bisector2 =
        perpendicularBisector(points[1], points[2]);

    point center = intersection(bisector1, bisector2);

    // ------------------------------------------------------------
    // 2. Circumradius
    // ------------------------------------------------------------

    long double radius = dist(points[0], center);

    // ------------------------------------------------------------
    // 3. Find angular positions of the three points
    // ------------------------------------------------------------

    vector<long double> angles;

    for (const auto& p : points) {
        long double theta =
            atan2l(p.y - center.y, p.x - center.x);

        if (theta < 0)
            theta += 2.0L * PI;

        angles.push_back(theta);
    }

    sort(angles.begin(), angles.end());

    // ------------------------------------------------------------
    // 4. Find the three cyclic angular gaps
    // ------------------------------------------------------------

    vector<long double> gaps = {
        angles[1] - angles[0],
        angles[2] - angles[1],
        2.0L * PI - angles[2] + angles[0]
    };

    // ------------------------------------------------------------
    // 5. Try all possible numbers of sides
    // ------------------------------------------------------------

    int n = -1;

    for (int sides = 3; sides <= 100; sides++) {
        long double alpha =
            (2.0L * PI) / sides;

        bool ok = true;

        for (long double gap : gaps) {
            long double x = gap / alpha;
            long double nearest = roundl(x);

            if (fabsl(x - nearest) > EPS) {
                ok = false;
                break;
            }
        }

        if (ok) {
            n = sides;
            break;
        }
    }

    // ------------------------------------------------------------
    // 6. Area of regular n-gon
    // ------------------------------------------------------------

    long double area =
        n * radius * radius *
        sinl(2.0L * PI / n) / 2.0L;

    cout << fixed << setprecision(10) << area << '\n';

    return 0;
}