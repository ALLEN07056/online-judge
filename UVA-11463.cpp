#include <climits>
#include <iostream>
using namespace std;

int T, ks = 1;
int n, m;
int u, v;
int s, t;
int result;
int dp[100][100];

void floyd_warshall()
{
    for (int k = 0; k < n; ++k)
        for (int i = 0; i < n; ++i)
            for (int j = 0; j < n; ++j)
                dp[i][j] = min(dp[i][j], dp[i][k] + dp[k][j]);
}

int main()
{
    cin >> T;
    while (T--)
    {
        cin >> n >> m;
        for (int i = 0; i < n; ++i)
        {
            for (int j = 0; j < n; ++j)
                dp[i][j] = INT_MAX / 2;
            dp[i][i] = 0;
        }

        for (int i = 0; i < m; ++i)
        {
            cin >> u >> v;
            dp[u][v] = dp[v][u] = 1;
        }
        cin >> s >> t;

        floyd_warshall();

        result = INT_MIN;
        for (int k = 0; k < n; ++k)
            result = max(result, dp[s][k] + dp[k][t]);

        cout << "Case " << ks++ << ": " << result << endl;
    }
    system("pause");
    return 0;
}