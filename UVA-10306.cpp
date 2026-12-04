#include <climits>
#include <iostream>
using namespace std;

int T;
int m, s;
int result;
pair<int, int> coin[40];
int dp[301][301];

int main()
{
    cin >> T;
    while (T--)
    {
        cin >> m >> s;
        for (int i = 0; i < m; ++i)
            cin >> coin[i].first >> coin[i].second;

        for (int i = 0; i < 301; ++i)
            for (int j = 0; j < 301; ++j)
                dp[i][j] = INT_MAX / 2;

        dp[0][0] = 0;

        for (int k = 0; k < m; ++k)
        {
            auto &[x, y] = coin[k];
            for (int i = x; i < 301; ++i)
                for (int j = y; j < 301; ++j)
                    dp[i][j] = min(dp[i][j], dp[i - x][j - y] + 1);
        }

        result = INT_MAX / 2;
        for (int i = 0; i < 301; ++i)
            for (int j = 0; j < 301; ++j)
                if (i * i + j * j == s * s)
                    result = min(result, dp[i][j]);
        if (result == INT_MAX / 2)
            cout << "not possible";
        else
            cout << result;
        cout << endl;
    }
    system("pause");
    return 0;
}