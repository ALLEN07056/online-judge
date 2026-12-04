#include <algorithm>
#include <cmath>
#include <iomanip>
#include <iostream>
using namespace std;

struct point
{
    double x;
    double y;
    double d;
};

point num[100];
int T;
int n, Size;
double L, result;

bool cmp_down_left(point &a, point &b)
{
    return a.y == b.y ? a.x < b.x : a.y < b.y;
}

double dist(point &a, point &b)
{
    return sqrt(pow(a.x - b.x, 2) + pow(a.y - b.y, 2));
}

double cross_product(point &o, point &a, point &b)
{
    return (a.x - o.x) * (b.y - o.y) - (b.x - o.x) * (a.y - o.y);
}

bool cmp_cross_product(point &a, point &b)
{
    double value = cross_product(num[0], a, b);
    return value == 0 ? a.d < b.d : value > 0;
}

int main()
{
    cin >> T;
    while (T--)
    {
        cin >> L >> n;
        for (int i = 0; i < n; ++i)
            cin >> num[i].x >> num[i].y;

        result = 0;
        if (n > 2)
        {
            sort(num, num + n, cmp_down_left);
            for (int i = 1; i < n; ++i)
                num[i].d = dist(num[0], num[i]);
            sort(num + 1, num + n, cmp_cross_product);

            Size = 1;
            for (int i = 2; i < n; ++i)
            {
                while (Size > 0 && cross_product(num[Size - 1], num[Size], num[i]) <= 0)
                    Size -= 1;
                num[++Size] = num[i];
            }
            num[++Size] = num[0];
            for (int i = 0; i < Size; ++i)
                result += dist(num[i], num[i + 1]);
        }
        else
            result = 2 * dist(num[0], num[1]);

        cout << fixed << setprecision(5);
        cout << max(result, L) << endl;
    }
    system("pause");
    return 0;
}