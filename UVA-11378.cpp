#include <algorithm>
#include <cmath>
#include <iostream>
using namespace std;

struct point
{
    int x;
    int y;
};

bool cmp_x(point &left, point &right)
{
    return left.x < right.x;
}

bool cmp_y(point &left, point &right)
{
    return left.y < right.y;
}

int dist(point &left, point &right)
{
    return max(abs(left.x - right.x), abs(left.y - right.y));
}

int n;
point num[100000];
point mid[100000];
int result;

int DnC(int L, int R)
{
    if (L >= R)
        return 1000000;

    int m = (L + R) / 2;
    int distance = min(DnC(L, m), DnC(m + 1, R));
    int idx = 0;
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
        cout << result << endl;
    }
    system("pause");
    return 0;
}