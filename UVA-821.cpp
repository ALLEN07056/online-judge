#include <climits>
#include <iomanip>
#include <iostream>
using namespace std;

int ks = 1;
int u, v;
int n;
int dp[101][101];
double result, edge;

void floyd_warshall()
{
    for (int k = 1; k <= n; ++k)
        for (int i = 1; i <= n; ++i)
            for (int j = 1; j <= n; ++j)
                dp[i][j] = min(dp[i][j], dp[i][k] + dp[k][j]);
}

int main()
{
    while (cin >> u >> v && (u || v))
    {
        for (int i = 1; i < 101; ++i)
        {
            for (int j = 1; j < 101; ++j)
                dp[i][j] = INT_MAX / 2;
            dp[i][i] = 0;
        }

        n = 0;
        do
        {
            dp[u][v] = 1;
            n = max(n, max(u, v));
        } while (cin >> u >> v && (u || v));

        floyd_warshall();

        result = edge = 0;
        for (int i = 1; i <= n; ++i)
            for (int j = 1; j <= n; ++j)
                if (dp[i][j] != INT_MAX / 2 && dp[i][j] != 0)
                    result += dp[i][j], edge += 1;

        cout << "Case " << ks++ << ": average length between pages = ";
        cout << setprecision(3) << fixed << result / edge << " clicks" << endl;
    }
    system("pause");
    return 0;
}