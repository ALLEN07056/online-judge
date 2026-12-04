#include <iostream>
#include <vector>
using namespace std;

int T, ks = 1;
int n;
vector<int> high;
vector<int> width;
vector<int> LIS;
vector<int> LDS;
int LIS_max;
int LDS_max;

int main()
{
    cin >> T;
    while (T--)
    {
        cin >> n;
        high.assign(n, 0);
        width.assign(n, 0);
        LIS.assign(n, 0);
        LDS.assign(n, 0);

        for (int i = 0; i < n; ++i)
            cin >> high[i];
        for (int i = 0; i < n; ++i)
        {
            cin >> width[i];
            LIS[i] = LDS[i] = width[i];
        }

        LIS_max = LDS_max = 0;
        for (int i = n - 1; i >= 0; --i)
        {
            for (int j = i + 1; j < n; ++j)
                if (high[i] < high[j])
                    LIS[i] = max(LIS[i], LIS[j] + width[i]);
                else if (high[i] > high[j])
                    LDS[i] = max(LDS[i], LDS[j] + width[i]);
            LIS_max = max(LIS_max, LIS[i]);
            LDS_max = max(LDS_max, LDS[i]);
        }

        cout << "Case " << ks++ << ". ";
        if (LIS_max >= LDS_max)
            cout << "Increasing (" << LIS_max << "). Decreasing (" << LDS_max << ").\n";
        else
            cout << "Decreasing (" << LDS_max << "). Increasing (" << LIS_max << ").\n";
    }

    system("pause");
    return 0;
}