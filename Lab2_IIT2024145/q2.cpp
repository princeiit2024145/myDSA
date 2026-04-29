#include <bits/stdc++.h>
using namespace std;

struct Point {
    double x, y;
};


double dist(Point p1, Point p2) {
    return sqrt((p1.x - p2.x) * (p1.x - p2.x) +
                (p1.y - p2.y) * (p1.y - p2.y));
}


double bruteForce(vector<Point>& P, int left, int right) {
    double minDist = DBL_MAX;
    for (int i = left; i <= right; i++) {
        for (int j = i + 1; j <= right; j++) {
            minDist = min(minDist, dist(P[i], P[j]));
        }
    }
    return minDist;
}


double stripClosest(vector<Point>& strip, double d) {
    double minDist = d;

    sort(strip.begin(), strip.end(),
         [](Point a, Point b) { return a.y < b.y; });

    for (int i = 0; i < strip.size(); i++) {
        for (int j = i + 1; j < strip.size() &&
             (strip[j].y - strip[i].y) < minDist; j++) {
            minDist = min(minDist, dist(strip[i], strip[j]));
        }
    }
    return minDist;
}


double closestUtil(vector<Point>& P, int left, int right) {
    if (right - left <= 3)
        return bruteForce(P, left, right);

    int mid = (left + right) / 2;
    Point midPoint = P[mid];

    double dl = closestUtil(P, left, mid);
    double dr = closestUtil(P, mid + 1, right);

    double d = min(dl, dr);

    vector<Point> strip;
    for (int i = left; i <= right; i++) {
        if (abs(P[i].x - midPoint.x) < d)
            strip.push_back(P[i]);
    }

    return min(d, stripClosest(strip, d));
}


double closestPair(vector<Point>& P) {
    sort(P.begin(), P.end(),
         [](Point a, Point b) { return a.x < b.x; });

    return closestUtil(P, 0, P.size() - 1);
}

int main() {
    int n;
    cout << "Enter number of points: ";
    cin >> n;

    vector<Point> P(n);
    cout << "Enter the points (x y):\n";
    for (int i = 0; i < n; i++) {
        cin >> P[i].x >> P[i].y;
    }

    cout << "Minimum distance: ";
    cout << closestPair(P) << endl;

    return 0;
}
