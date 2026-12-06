#include <iostream>
#include <cstdio>
#include <cstring>
#include <cmath>
#include <algorithm>

using namespace std;

typedef long long ll;
const int maxn = 100005;
const int inf = 0x3f3f3f3f;

struct Item {
    int x, y, w, l;
    
    bool operator<(const Item &r) const {
        return w < r.w;
    }
} A[maxn];

int n, d[maxn];
int minx, maxx, miny, maxy;

struct SegTree2D {
    int maxv[maxn * 70], root[maxn * 4], ch[maxn * 70][2];
    int n, x1, x2, y1, y2, x, y, v;

    void init() {
        n = 0;
        memset(root, 0, sizeof(root));
        memset(maxv, 0, sizeof(maxv));
    }

    int query1D(int o, int L, int R) {
        if (!o) return 0;
        if (y1 <= L && R <= y2) return maxv[o];
        else {
            int M = (L + R) >> 1, ans = 0;
            if (y1 <= M) ans = max(ans, query1D(ch[o][0], L, M));
            if (M < y2) ans = max(ans, query1D(ch[o][1], M + 1, R));

            return ans;
        }
    }

    int query2D(int o, int L, int R) {
        if (x1 <= L && R <= x2) return query1D(root[o], miny, maxy);
        else {
            int M = (L + R) >> 1, ans = 0;
            if (x1 <= M) ans = max(ans, query2D(o << 1, L, M));
            if (M < x2) ans = max(ans, query2D(o << 1 | 1, M + 1, R));

            return ans;
        }
    }

    void modify1D(int &o, int L, int R) {
        if (!o) {o = ++n, maxv[o] = ch[o][0] = ch[o][1] = 0;}
        if (L == R) maxv[o] = max(maxv[o], v);
        else {
            int M = (L + R) >> 1;
            if (y <= M) modify1D(ch[o][0], L, M);
            if (M < y) modify1D(ch[o][1], M + 1, R);
            maxv[o] = max(maxv[ch[o][0]], maxv[ch[o][1]]);
        }
    }

    void modify2D(int o, int L, int R) {
        if (L == R) modify1D(root[o], miny, maxy);
        else {
            int M = (L + R) >> 1;
            if (x <= M) modify2D(o << 1, L, M);
            if (M < x) modify2D(o << 1 | 1, M + 1, R);
            modify1D(root[o], miny, maxy);
        }
    }

    void modify(int X, int Y, int V) {
        x = X; y = Y; v = V; modify2D(1, minx, maxx);
    }

    int query(int X1, int X2, int Y1, int Y2) {
        x1 = X1; x2 = X2; y1 = Y1; y2 = Y2; return query2D(1, minx, maxx);
    }
};

int main() {
    // freopen("input.txt", "r", stdin);

    int o, _o = 1;
    for (cin >> o; _o <= o; _o++) {
        cin >> n;
        minx = miny = inf;
        maxx = maxy = -inf;
        for (int i = 0; i < n; i++) {
            int x, y;
            cin >> x >> y >> A[i].w >> A[i].l;
            A[i].x = x - y;
            A[i].y = x + y;
            minx = min(minx, A[i].x);
            maxx = max(maxx, A[i].x);
            miny = min(miny, A[i].y);
            maxy = max(maxy, A[i].y);
        }
        sort(A, A + n);
        SegTree2D t;
        t.init();
        int ans = 0;
        for (int i = 0; i < n; i++) {
            Item &p = A[i];
            d[i] = t.query(p.x - p.l, p.x + p.l, p.y - p.l, p.y + p.l) + 1;
            ans = max(ans, d[i]);
            t.modify(p.x, p.y, d[i]);
        }
        cout << "Case " << _o << ": " << ans << endl;
    }
    return 0;
}
