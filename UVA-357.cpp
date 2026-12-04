#include <iostream>
using namespace std;

int coin[5] = {1, 5, 10, 25, 50};
int n;
long long dp[30001];

int main()
{
    dp[0] = 1;
    for (int i = 0; i < 5; ++i)
        for (int j = coin[i]; j < 30001; ++j)
            dp[j] += dp[j - coin[i]];

    while (cin >> n)
    {
        if (dp[n] == 1)
            cout << "There is only 1 way to produce ";
        else
            cout << "There are " << dp[n] << " ways to produce ";
        cout << n << " cents change.\n";
    }

    system("pause");
    return 0;
}