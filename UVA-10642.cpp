#include <iostream>
using namespace std;

int main()
{
    int kase;
    cin >> kase;
    for (int k = 1; k <= kase; ++k)
    {
        int point[2][3] = {0};
        for (int i = 0; i < 2; ++i)
        {
            for (int j = 0; j < 2; ++j)
                cin >> point[i][j];
            point[i][2] = point[i][0] + point[i][1];
        }

        // (x,y)
        long long ans = 0;
        if (point[0][2] == point[1][2])
        {
            ans = abs(point[0][0] - point[1][0]);
        }
        else
        {
            for (long long i = point[0][2] + 1; i < point[1][2];++i)
                ans += i + 1;

            ans += point[0][1] + point[1][0] + 1;
        }

        cout << "Case " << k << ": " << ans << endl;
    }
    system("pause");
    return 0;
}