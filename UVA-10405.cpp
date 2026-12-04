#include <iostream>
#include <string>
using namespace std;

int main()
{
    string a, b;
    while (getline(cin, a))
    {
        getline(cin, b);
        int dp[a.size() + 1][b.size() + 1];
        for (size_t i = 0; i < a.size() + 1; ++i)
            dp[i][0] = 0;
        for (size_t i = 0; i < b.size() + 1; ++i)
            dp[0][i] = 0;

        for (size_t i = 1; i < a.size() + 1; ++i)
            for (size_t j = 1; j < b.size() + 1; ++j)
                if (a[i - 1] == b[j - 1])
                    dp[i][j] = dp[i - 1][j - 1] + 1;
                else
                    dp[i][j] = max(dp[i - 1][j], dp[i][j - 1]);

        cout << dp[a.size()][b.size()] << endl;
    }

    system("pause");
    return 0;
}