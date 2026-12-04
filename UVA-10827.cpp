#include <iostream>
using namespace std;

int T;
int n;
int num[75][75];
int rowsum[75];
int local_max, local_min;
int global_max, global_min;
int total;
int result;

int max1D()
{
    local_max = local_min = global_max = global_min = total = rowsum[0];
    for (int i = 1; i < n; ++i)
    {
        total += rowsum[i];
        local_max = max(local_max + rowsum[i], rowsum[i]);
        local_min = min(local_min + rowsum[i], rowsum[i]);
        global_max = max(global_max, local_max);
        global_min = min(global_min, local_min);
    }
    return max(global_max, total - global_min);
}

int main()
{
    cin >> T;
    while (T--)
    {
        cin >> n;
        for (int i = 0; i < n; ++i)
            for (int j = 0; j < n; ++j)
                cin >> num[i][j];

        result = num[0][0];
        for (int i = 0; i < n; ++i)
        {
            for (int k = 0; k < n; ++k)
                rowsum[k] = 0;

            for (int j = i; j < i + n; ++j)
            {
                for (int k = 0; k < n; ++k)
                    rowsum[k] += num[j % n][k];
                result = max(result, max1D());
            }
        }
        cout << result << endl;
    }

    system("pause");
    return 0;
}