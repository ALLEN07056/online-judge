#include <algorithm>
#include <cmath>
#include <iomanip>
#include <iostream>
#include <sstream>
using namespace std;

struct point
{
    double x;
    double y;
    double d;
};

point num[100000];
string str;
int n, Size;
char tmp;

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
    while (getline(cin, str) && !str.empty())
    {
        n = 0;
        stringstream ss(str);
        while (ss >> tmp >> num[n].x >> tmp >> num[n].y >> tmp)
            n += 1;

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

        cout << fixed << setprecision(3);
        cout << '(' << num[0].x << ',' << num[0].y << ')';
        for (int i = 1; i < Size + 1; ++i)
            cout << " (" << num[i].x << ',' << num[i].y << ')';
        cout << endl;
    }
    system("pause");
    return 0;
}