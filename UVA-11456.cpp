#include <iostream>
#include <vector>
using namespace std;

int T;
int n;
vector<int> num;
vector<int> LIS;
vector<int> LDS;
int result;

int main()
{
    cin >> T;
    while (T--)
    {
        cin >> n;
        num.assign(n, 0);
        LIS.assign(n, 1);
        LDS.assign(n, 1);
        for (int i = 0; i < n; ++i)
            cin >> num[i];

        result = 0;
        for (int i = n - 1; i >= 0; --i)
        {
            for (int j = i + 1; j < n; ++j)
                if (num[i] < num[j])
                    LIS[i] = max(LIS[i], LIS[j] + 1);
                else
                    LDS[i] = max(LDS[i], LDS[j] + 1);
            result = max(result, LIS[i] + LDS[i] - 1);
        }

        cout << result << endl;
    }

    system("pause");
    return 0;
}