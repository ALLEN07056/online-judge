#include <algorithm>
#include <iostream>
using namespace std;

int main()
{
    int n, pos, length;
    cin >> n;

    int num[n + 1] = {0};

    int ans[n + 1] = {0};
    for (int i = 1; i <= n; ++i)
    {
        cin >> pos;
        ans[pos] = i;
    }

    while (cin >> pos)
    {
        num[pos] = 1;
        for (int i = 2; i <= n; ++i)
        {
            cin >> pos;
            num[pos] = i;
        }

        length = 0;
        int lcs[n + 1][n + 1] = {0};
        for (int i = 0; i < n + 1; ++i)
            for (int j = 0; j < n + 1; ++j)
                lcs[i][j] = 0;
        for (int i = 1; i <= n; ++i)
            for (int j = 1; j <= n; ++j)
            {
                if (ans[i] == num[j])
                    lcs[i][j] = lcs[i - 1][j - 1] + 1;
                else
                    lcs[i][j] = max(lcs[i - 1][j], lcs[i][j - 1]);

                if (lcs[i][j] > length)
                    length = lcs[i][j];
            }

        cout << length << endl;
    }

    return 0;
}