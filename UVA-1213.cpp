#include <climits>
#include <iostream>
using namespace std;

int n, k;
int prime_num = 0;
bool visit[1121] = {false};
int prime[187] = {0};
int dp[1121][15];

void make_prime_table()
{
    for (int i = 2; i < 1121; ++i)
    {
        if (visit[i])
            continue;
        prime[prime_num++] = i;
        for (int j = i; j < 1121; j += i)
            visit[j] = true;
    }
}

int main()
{
    make_prime_table();

    // make dp table
    dp[0][0] = 1;
    for (int p = 0; p < prime_num; ++p)
        for (int i = 1120; i >= prime[p]; --i)
            for (int j = 14; j >= 1; --j)
                dp[i][j] += dp[i - prime[p]][j - 1];

    while (cin >> n >> k && n && k)
        cout << dp[n][k] << endl;

    system("pause");
    return 0;
}