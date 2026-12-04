#include <climits>
#include <iostream>
using namespace std;

int T;
int a, b, c;
long long num[21][21][21];
long long planesum[21][21];
long long rowsum[21];
long long result;

long long max1D()
{
    long long local_1D;
    long long global_1D;
    local_1D = global_1D = rowsum[0];
    for (int i = 1; i < c; ++i)
    {
        local_1D = max(local_1D + rowsum[i], rowsum[i]);
        global_1D = max(global_1D, local_1D);
    }
    return global_1D;
}

long long max2D()
{
    long long local_2D;
    local_2D = planesum[0][0];
    for (int i = 0; i < b; ++i)
    {
        for (int j = 0; j < c; ++j)
            rowsum[j] = 0;
        for (int j = i; j < b; ++j)
        {
            for (int k = 0; k < c; ++k)
                rowsum[k] += planesum[j][k];
            local_2D = max(local_2D, max1D());
        }
    }
    return local_2D;
}

int main()
{
    cin >> T;
    while (T--)
    {
        cin >> a >> b >> c;
        for (int i = 0; i < a; ++i)
            for (int j = 0; j < b; ++j)
                for (int k = 0; k < c; ++k)
                    cin >> num[i][j][k];

        result = LLONG_MIN;
        for (int i = 0; i < a; ++i)
        {
            for (int j = 0; j < b; ++j)
                for (int k = 0; k < c; ++k)
                    planesum[j][k] = 0;
            for (int j = i; j < a; ++j)
            {
                for (int k = 0; k < b; ++k)
                    for (int u = 0; u < c; ++u)
                        planesum[k][u] += num[j][k][u];
                result = max(result, max2D());
            }
        }

        cout << result << endl;
        if (T)
            cout << endl;
    }

    system("pause");
    return 0;
}