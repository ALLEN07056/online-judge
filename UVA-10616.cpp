#include <iostream>
using namespace std;

int n, q, ks = 1;
int d, m;
long long init[201];
long long num[201];
long long dp[201][11];
long long result;

int main()
{
    while (cin >> n >> q && n && q)
    {
        for (int i = 0; i < n; ++i)
            cin >> init[i];

        cout << "SET " << ks++ << ":\n";

        for (int i = 1; i <= q; ++i)
        {
            cin >> d >> m;
            for (int i = 0; i < n; ++i)
                num[i] = (init[i] % d > 0) ? init[i] % d : init[i] % d + d;

            for (int i = 0; i < 201; ++i)
                for (int j = 0; j < 11; ++j)
                    dp[i][j] = 0;

            dp[0][0] = 1;
            for (int p = 0; p < n; ++p)
                for (int i = 200; i >= num[p]; --i)
                    for (int j = m; j >= 0; --j)
                        dp[i][j] += dp[i - num[p]][j - 1];

            result = 0;
            for (int i = 0; i < 201; i += d)
                result += dp[i][m];
            cout << "QUERY " << i << ": " << result << endl;
        }
    }

    system("pause");
    return 0;
}