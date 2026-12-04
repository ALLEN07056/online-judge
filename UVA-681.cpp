#include <algorithm>
#include <cmath>
#include <iostream>
using namespace std;

struct point
{
    int x;
    int y;
    double d;
};

point num[512];
int T, n;
int Size;

bool cmp_down_left(point &a, point &b)
{
    return a.y == b.y ? a.x < b.x : a.y < b.y;
}

double dist(point &a, point &b)
{
    return sqrt(pow(a.x - b.x, 2) + pow(a.y - b.y, 2));
}

int cross_product(point &o, point &a, point &b)
{
    return (a.x - o.x) * (b.y - o.y) - (b.x - o.x) * (a.y - o.y);
}

bool cmp_cross_product(point &a, point &b)
{
    int value = cross_product(num[0], a, b);
    return value == 0 ? a.d < b.d : value > 0;
}

int main()
{
    cin >> T;
    cout << T << endl;
    while (T--)
    {
        cin >> n;
        for (int i = 0; i < n; ++i)
            cin >> num[i].x >> num[i].y;
        if (T)
            cin >> Size;

        sort(num, num + n, cmp_down_left);
        for (int i = 1; i < n; ++i)
            num[i].d = dist(num[0], num[i]);

        sort(num + 1, num + n, cmp_cross_product);

        Size = 1;
        num[n++] = num[0];
        for (int i = 2; i < n; ++i)
        {
            while (Size > 0 && cross_product(num[Size - 1], num[Size], num[i]) <= 0)
                Size -= 1;
            num[++Size] = num[i];
        }
        if (Size < 2)
            cout << "0\n";
        else
        {
            cout << Size + 1 << endl;
            for (int i = 0; i < Size + 1; ++i)
                cout << num[i].x << ' ' << num[i].y << endl;
            if (T)
                cout << -1 << endl;
        }
    }
    system("pause");
    return 0;
}