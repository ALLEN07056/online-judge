#include <iomanip>
#include <iostream>
using namespace std;

int n, x, t, k;
int price[201];
int favor[201];
int dp[23][1001];
int sum, p;
int mean_favour_value;

int main()
{
    while (cin >> n >> x >> t >> k && (n || x || t || k))
    {
        for (int i = 0; i < 23; ++i)
            for (int j = 0; j < 1001; ++j)
                dp[i][j] = 0;

        n += 1;
        for (int i = 0; i < k; ++i)
        {
            cin >> price[i];
            price[i + k] = price[i];
            sum = 0;
            for (int j = 0; j < n; ++j)
            {
                cin >> p;
                sum += p;
            }
            favor[i] = favor[i + k] = sum;
        }

        p = (n * x) / (float)1.1 - (n * t); //浮點數誤差
        for (int K = 0; K < 2 * k; ++K)
        {
            for (int i = 2 * n; i > 0; --i)
                for (int j = p; j >= price[K]; --j)
                    dp[i][j] = max(dp[i][j], max(dp[i - 1][j], dp[i - 1][j - price[K]] + favor[K]));
        }

        mean_favour_value = 0;
        for (int i = 0; i <= 2 * n; ++i)
            mean_favour_value = max(mean_favour_value, dp[i][p]);

        cout << setprecision(2) << fixed << (double)mean_favour_value / n << endl;
    }

    system("pause");
    return 0;
}