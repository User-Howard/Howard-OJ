#include <cstdint>
#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

struct Point {
    int64_t x, y;
    Point operator-(const Point &o) const {
        return {x - o.x, y - o.y};
    }
    int64_t operator*(const Point &o) const {
        return x * o.x + y * o.y;
    }
    int64_t operator^(const Point &o) const {
        return x * o.y - y * o.x;
    }
    friend istream& operator>>(istream& is, Point& p) { return is >> p.x >> p.y; }
};
int64_t distance(const Point &p) {
    return p * p;
}

int main() {
    Point p1, p2;
    cin >> p1 >> p2;
    int N;
    cin >> N;
    vector<Point> Points(N);
    for(auto &p: Points) cin >> p;

    sort(Points.begin(), Points.end(), [&](const Point& a, const Point &b){
        return ((a-p1)*(p2-p1)) < ((b-p1)*(p2-p1));
    });
    vector<int64_t> lhs(N), rhs(N);
    for(int i=0;i<N;++i) {
        lhs[i] = distance(Points[i]-p1);
        if(i) lhs[i] = max(lhs[i], lhs[i-1]);
    }
    for(int i=N-1;i>=0;--i) {
        rhs[i] = distance(Points[i]-p2);
        if(i+1<N) rhs[i] = max(rhs[i], rhs[i+1]);
    }
    int64_t ans = min(lhs[N-1], rhs[0]);
    for(int i=1;i<N;++i) {
        ans = min(ans, lhs[i-1]+rhs[i]);
    }
    cout << ans << '\n';
    return 0;
}
