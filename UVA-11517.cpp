#include <climits>
#include <iostream>
using namespace std;

int T;
int price, sum;
int n;
int coin[100];
int dp[20001];
int result;

int main()
{
    cin >> T;
    while (T--)
    {
        cin >> price >> n;
        sum = 0;
        for (int i = 0; i < n; ++i)
        {
            cin >> coin[i];
            if (sum < price)
                sum += coin[i];
        }

        for (int i = 1; i <= sum; ++i) // dp[0] = 0
            dp[i] = INT_MAX / 2;

        for (int k = 0; k < n; ++k)
            for (int i = sum; i >= coin[k]; --i)
                dp[i] = min(dp[i], dp[i - coin[k]] + 1);

        result = price;
        while (result <= sum && dp[result] == INT_MAX / 2)
            result += 1;
        cout << result << ' ' << dp[result] << endl;
    }
    system("pause");
    return 0;
}