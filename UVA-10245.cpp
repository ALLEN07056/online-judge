#include <algorithm>
#include <cmath>
#include <iomanip>
#include <iostream>
using namespace std;

int n;
struct point
{
    double x;
    double y;
};

bool cmp_x(point &left, point &right)
{
    return left.x < right.x;
}

bool cmp_y(point &left, point &right)
{
    return left.y < right.y;
}

double dist(point &left, point &right)
{
    return sqrt(pow(left.x - right.x, 2) + pow(left.y - right.y, 2));
}

double result;
point num[10000];
point mid[10000];

double DnC(int L, int R)
{
    if (L >= R)
        return 10000.0;
    int m = (L + R) / 2;
    double distance = min(DnC(L, m), DnC(m + 1, R));
    int idx = 0;
    // 蒐集中線兩邊的點
    for (int i = m; i >= L && (num[m].x - num[i].x) < distance; --i)
        mid[idx++] = num[i];
    for (int i = m + 1; i <= R && (num[i].x - num[m].x) < distance; ++i)
        mid[idx++] = num[i];
    sort(mid, mid + idx, cmp_y);

    for (int i = 0; i < idx; ++i)
        for (int j = 1; j < 4 && i + j < idx; ++j)
            distance = min(distance, dist(mid[i], mid[i + j]));

    return distance;
}

int main()
{
    while (cin >> n && n)
    {
        for (int i = 0; i < n; ++i)
            cin >> num[i].x >> num[i].y;

        sort(num, num + n, cmp_x);
        result = DnC(0, n - 1);

        if (result >= 10000)
            cout << "INFINITY\n";
        else
            cout << setprecision(4) << fixed << result << endl;
    }
    system("pause");
    return 0;
}