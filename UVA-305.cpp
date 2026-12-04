#include <iostream>
using namespace std;

bool can(int N, int m)
{
    int ans = 0;
    for (int i = 0; i < N; ++i)
    {
        ans = (ans + m - 1) % (2 * N - i);
        if (ans < N)
            return false;
    }
    return true;
}

int main()
{
    int N;
    int ans[14];

    for (int i = 1; i < 14; ++i)
        for (int m = 1;; m++)
            if (can(i, m))
            {
                ans[i] = m;
                break;
            }

    while (cin >> N && N)
        cout << ans[N] << endl;

    system("pause");
    return 0;
}