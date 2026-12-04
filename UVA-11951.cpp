#include <climits>
#include <iostream>
using namespace std;

int T, ks = 1;
int n, m, k;
int num[101][101];
int rowsum[101];
int max_area;
int max_price;

void max1D(int u, int j)
{
    int l = 0;
    int price = 0;
    int area;
    for (int i = 0; i < m; ++i)
    {
        price += rowsum[i];
        while (price > k)
            price -= rowsum[l++];
        area = (j - u + 1) * (i - l + 1);
        if (area > max_area)
            max_area = area, max_price = price;
        else if (area == max_area)
            max_price = min(max_price, price);
    }
}

int main()
{
    cin >> T;
    while (T--)
    {
        cin >> n >> m >> k;
        for (int i = 0; i < n; ++i)
            for (int j = 0; j < m; ++j)
                cin >> num[i][j];

        max_area = 0;
        max_price = INT_MAX;
        for (int i = 0; i < n; ++i)
        {
            for (int i = 0; i < m; ++i)
                rowsum[i] = 0;
            for (int j = i; j < n; ++j)
            {
                for (int u = 0; u < m; ++u)
                    rowsum[u] += num[j][u];
                max1D(i, j);
            }
        }

        cout << "Case #" << ks++ << ": " << max_area << ' ' << max_price << endl;
    }

    system("pause");
    return 0;
}